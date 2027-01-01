# Bootstrap 子集与自举编译器（B1 / B2）

本仓库是 vuna-next 的实验仓库：前端语法沿用 vuna 当前写法，最终目标是
Koka 式效应系统 + Idris2 式 QTT/依赖类型 + 自举 + 原生后端 + 无 tracing GC。

**B1 已完成自举，B2 已完成基础类型检查**：`bootstrap/apps/Main.vuna` 是用
Bootstrap 子集本身写的完整编译器（词法 / 语法 / 模块加载 / 名字解析 / 类型检查 /
C 代码生成 / CLI），能编译 Bootstrap 子集并能编译自身。B0 曾用 Python 写一次性
stage0 引导编译器；B1 自举完成后 stage0 已从仓库删除（git 历史保留），当前唯一
编译器实现是 `bootstrap/apps/Main.vuna`。

**不使用 `bootstrap.lock`**：自举锚点是提交在 git 的生成 C
`seed/c/vuna-seed.c`；每轮迭代用当前 seed 编译器把源码重新生成 C 更新
`seed/c/`，再由 `cc` 编译得到 seed 二进制。自举固定点在**生成的 C** 上
（seed1 → seed2 生成 C 逐字节一致），验证见脚本 `scripts/check-selfhost.sh`。
当前 B1/B2 编译器尚未实现效应行检查、完整 QTT、依赖类型、效应 handler 与内存
管理；这些按路线图（B3–B6）在 vuna-next 里逐步实现。

## 目录

```text
bootstrap/apps/Main.vuna  自举编译器（Bootstrap 子集；词法/语法/解析/类型检查/代码生成/CLI）
runtime/                  最小 C 运行时 vn_rt.h / vn_rt.c（无 GC，简单分配）
prelude/Prelude.vuna      隐式导入的 Prelude（Unit / Bool / Maybe / List / Result 等）
examples/                 hello 等示例
tests/                    测试用例与 tests/run.py（默认构建 seed 并测试）
seed/c/vuna-seed.c        当前编译器生成的 C（提交进 git，替代 bootstrap.lock）
seed/bin/                 本地编译出的 seed 二进制（gitignore）
scripts/                  build-seed.sh / update-seed.sh / check-selfhost.sh
```

## 流水线

```text
.vuna 源文件
 → lexer（缩进布局 INDENT/DEDENT/NEWLINE，字符串插值）
 → parser（表面语法 + 类型签名 AST）
 → loader（路径推导模块名，lib/ 与 apps/ 根，import 图）
 → resolve（名字解析 / import 与 export / 模式与构造子检查 / IR）
 → typecheck（B2：类型 AST / ADT / 记录 / 泛型 / 穷尽匹配检查）
 → codegen（IR → 单份 C 文件）
 → cc + runtime/vn_rt.c → 原生可执行文件
```

B2 解析完整类型签名 / 构造子类型 / 记录字段类型，并在 resolve 之后对带类型
签名的定义做类型检查（详见下文“B2 类型检查”）。B0 stage0 曾为后续阶段预留
`TyFun.effect` / `multiplicity` 等类型 AST 字段；自举编译器在 B2–B4 内重新实现
完整类型 / 效应行 / QTT 表示与检查，避免迁移一次性引导实现。

## 模块与导入

- 不写 `module` 声明；模块名由路径推导：`lib/X/Y.vuna` → `X.Y`，
  `apps/Main.vuna` → `Apps.Main`。包根为最近的含 `vuna.toml` 的祖先目录。
- `import Mod` 引入模块导出的值/构造子/类型，同时注册模块名末段限定符。
- `import qualified Mod as Alias` 只注册限定符 `Alias`，不引入未限定名字。
- `import Mod as Alias` 两者都注册。
- 可选选择性导入：`import Mod (Map(..), foo, Bar(Baz))`。
- `export import Mod` / `export module Mod` 重导出；可用同样的选择性列表。
- 每个模块隐式获得 `Prelude` 的全部导出。
- 声明前加 `export` 导出；`export data T(..)` 同时导出构造子，`export data T`
  仅导出类型；`export record R` 导出记录类型；`export newtype` 同 data。
- `newtype` 在 B0 按单构造子 data 处理，不做透明去装箱。

## 声明

- `data Name params... : Type where`（也接受 `data Name(..) : Type where`）：
  缩进块中逐行声明构造子 `Ctor : T1 -> T2 -> ... -> Name ...`。构造子的运行时
  arity 为非隐式顶层箭头的数量；前导 `{a : Type} ->` 隐式 binder 被擦除。
  `where` 前的结果 kind 被跳过（仅解析）。
- `newtype Name params... : Type where` 同上。
- `record R where`：缩进块逐行字段 `field : Type`。记录值在 B0 是结构化表示。
- 函数子句：`f pat1 pat2 = expr`，同名多子句按顺序模式匹配，arity 必须一致；
  无参数子句 `x = expr` 是顶层值（惰性 thunk，首次引用求值并缓存）。
- 类型签名：`name : Type`，与子句分开；B2 会解析类型签名并检查带签名的定义。
- `axiom name : Type` 仅作为类型声明占位被解析，不产生运行时实体。
- 不支持：`class` / `instance` / `effect` / `handler` / `deriving` 等（明确报错）。

## 布局与表达式

- 使用缩进布局（空格，禁止 tab）。块用于 `where`、`let ... in`、`case ... of`、
  `= / then / else / =>` 后的缩进分支。
- 顶层声明各占一行；多行表达式可以用括号包裹（括号内忽略换行与布局）。
  不在括号内时，应用/操作符不会跨逻辑行继续；构造子带参数出现在子句参数
  或构造子参数位置时必须加括号（如 `f (Just x) ys`、`f (x :: xs) ys`），
  模式或 `case` 分支里可写 `Just x`。
- 表达式：
  - 整数字面量、字符串字面量（转义 `\n \t \r \\ \" \0`）。
  - 字符串插值 `"a=${expr}b"`：只支持 `String` / `Int`（运行时按值类型转换）。
  - 变量、构造子、限定名 `Alias.member`；字段投影 `p.field`。
  - 应用：空白并置 `f a b`；支持柯里化、部分应用、函数作为值。
  - 运算符优先级：`||` < `&&` < 比较 `== != < <= > >=` < `::` < `++` < `+ -`
    < `* / %`；一元 `-`。`==` / `!=` 是结构相等（Int / String / data /
    tuple / record）；有序比较支持 Int 与 String；`++` 是字符串拼接。
  - `if cond then a else b`；`case e of` 缩进分支 `pat => expr`。
  - `let`：块式 `let` 换行缩进绑定 `x = e`、局部函数 `f x = e`
    （非递归，等价于 lambda 值）以及模式绑定 `(a, b) = e`，最后 `in expr`；
    也支持行内 `let x = e in body`。绑定顺序求值。
  - lambda：`\x => e`、`\x y => e`、`\(x : T) => e`；参数可以是简单模式
    （复杂模式在 lambda 内部转成匹配）。
  - 列表字面量 `[]`、`[e1, e2]`、cons `e1 :: e2`（映射到作用域中的
    `Cons` / `Nil` 构造子）；元组 `(a, b, ...)`；`()`（Unit）。
  - 记录字面量 `{ x = 1, y = 2 }` 与简写 `{ x, y }`；更新 `{ p | x = 3 }`；
    投影 `p.x`。记录字段用全局字段 id 动态查表（B0 无静态类型定位）。
- 模式：
  - `_`、变量、整数字面量、字符串字面量、构造子 `C p1 p2`、元组 `(p1, p2)`、
    列表 `[]` / `[p1, p2]` / `p1 :: p2`、记录 `{ x = p, y }`、开记录
    `{ x = p, .. }`、as-pattern `name@pat`、Unit `()`。
  - 同一条子句/分支内重复绑定变量报错；构造子参数个数不匹配报错。
- 类型语法（B2）：基础类型名、应用 `List a` / `Either a b`、元组 `(a, b)`、
  记录 `{ x : T }`、`()`、箭头 `A -> B`、隐式箭头 `{a : Type} -> B`、
  显式 binder `(x : A) -> B`、多重量 binder `(0 x : A) ->` / `(1 x : A) ->`、
  效应箭头 `A ->{row} B` 都能解析。B2 中隐式 binder 类型被擦除、显式 binder
  按 `A -> B` 处理、效应行与多重量只解析不检查（留给 B3/B4）；`[…]` 行类型
  当前解析为动态占位。
- 注：B1/B2 不支持在括号内使用布局块（例如 `println (case ... of ...)`）；
  把 `case` / 多行 `if` 绑定到 `let` 再使用即可。

## B2 类型检查

B2 在自举编译器内部实现了一个面向当前子集的静态类型检查器：

- **解析完整类型**：函数签名、`data` 构造子类型、`record` 字段类型和类型参数
  都保存为表面类型 AST，再解析为内部类型（类型变量、`TyFun`、`TyCon`、元组、
  结构记录、动态 `Any`）。
- **ADT 与构造子**：检查构造子返回类型必须是声明的 ADT（类型参数数量匹配）；
  构造子获得泛型 scheme，在表达式和模式中按 scheme 实例化检查；模式参数个数
  沿用名字解析期的检查。
- **记录**：`record` 声明解析为闭的结构记录模板（支持类型参数）；记录字面量、
  投影、更新、闭/开记录模式按字段集合与字段类型检查（开记录投影使用开放记录
  约束）。当前 `record` 类型按结构记录展开，不引入名义身份。
- **泛型与签名检查**：带签名定义按 Hindley–Milner 风格检查：类型签名中的类型
  变量在检查定义体时作为 rigid 变量（防止签名的类型变量被错误合并/过度泛化），
  使用多态值/构造子/导入函数时实例化为 fresh 类型变量；带 occurs check。
  局部 `let` / `lambda` 做单态推断，暂不做局部 let 泛化。
- **穷尽匹配**：对带签名函数的多子句和带签名定义体内的 `case` 做模式矩阵
  穷尽检查，覆盖 ADT（含泛型 `List` / `Maybe` 等）、`Bool` / `Unit`、
  元组、记录、嵌套构造子以及字面量配合通配兜底；缺少分支报错。
- **类型错误**：不匹配、记录缺字段/未知更新字段、非穷尽匹配、字符串插值
  非 String/Int、条件非 Bool、运算符类型错误等都会在编译期报错。负例位于
  `tests/errors/`，`tests/run.py` 会同时运行正例与负例。
- **Gradual 边界（B2 临时策略）**：没有类型签名的顶层定义（以及 `axiom`）在
  B2 中视为动态 `Any`，不检查其函数体（否则当前用结构化记录/数组编写的自举
  编译器自身无法通过）；`arrayGet` / `mapGet` 等动态原语也返回/接受 `Any`。
  带签名的定义中若调用未签名定义则得到 `Any`。B6 用 typed data 重写编译器源码
  后逐步去掉这条边界。
- **尚未检查**：效应行（`->{r}` 目前按纯函数箭头检查）、多重量、依赖类型、
  终止性/覆盖以外的模式约束、类型参数擦除等留给 B3–B5。

## 内置原语（builtins）

内置名字在所有模块可见；**必须直接饱和应用**，不能裸作值（需要函数值时包一层
lambda）。零参原语按 vuna 习惯写 `()` 作为唯一实参。

| 名字 | 参数 | 结果 | 说明 |
|---|---|---|---|
| `strLength` | `String` | `Int` | UTF-8 字节长度 |
| `strAt` | `String, Int` | `Int` | 字节值（越界 panic） |
| `strSubstring` | `Int, Int, String` | `String` | `start, len, s` |
| `strFromInt` | `Int` | `String` | 十进制 |
| `strToInt` | `String` | `Int` | 非法输入 panic |
| `strFromCode` | `Int` | `String` | 0..255 单字节字符串 |
| `strConcat` | `String, String` | `String` | 同 `++` |
| `strConcatArray` | `Array` | `String` | 依次拼接数组中的字符串 |
| `strEq` | `String, String` | `Bool` | |
| `print` / `println` | `String` | `Unit` | stdout |
| `eprint` / `eprintln` | `String` | `Unit` | stderr |
| `readFile` | `String` | `String` | 失败 panic |
| `writeFile` | `String, String` | `Unit` | 失败 panic |
| `fileExists` | `String` | `Bool` | |
| `system` | `String` | `Int` | `/bin/sh -c`，返回退出码 |
| `exit` | `Int` | `Unit` | 进程退出 |
| `argCount` | `()` | `Int` | 不含 argv[0] |
| `argAt` | `Int` | `String` | 0 起，越界 panic |
| `arrayNew` | `()` | `Array` | 可变数组原语（B0 临时） |
| `arrayPush` | `Array, a` | `Unit` | |
| `arrayGet` | `Array, Int` | `a` | |
| `arraySet` | `Array, Int, a` | `Unit` | |
| `arrayLength` | `Array` | `Int` | |
| `mapNew` | `()` | `Map` | 可变字符串键 Map（B0 临时） |
| `mapSet` | `Map, String, a` | `Unit` | |
| `mapGet` | `Map, String, a` | `a` | 缺失返回默认值 |
| `mapHas` | `Map, String` | `Bool` | |
| `mapRemove` | `Map, String` | `Unit` | |
| `mapKeys` | `Map` | `Array` | 返回当前所有键（无序） |
| `firstOf` / `secondOf` | `(a, b)` | `a` / `b` | 元组投影 |

`Array` / `Map` 是 B0 为写编译器提供的可变原语，按线性/不共享的纪律使用；
后续由 vuna-next 的 QTT / Perceus RC 与标准容器替换。

## 运行时模型（B0）

- 值表示 `uintptr_t Val`：低位 1 为小整数（`int64` 左移一位标记），低位 0 为
  堆对象指针。堆对象：ADT（构造子 id + 字段）、Pair/Tuple、Record
  （字段 id/值对）、String、Closure、Array、Map。
- 闭包包含函数指针、arity、捕获环境与已绑定参数；`rt_apply` 支持部分应用
  与过应用。顶层饱和调用与饱和构造子应用直接调用 C 函数/直接分配。
- **无 GC**：B0 只 `malloc`/`calloc`，不释放（一次性引导编译器可接受）；
  B5 用 QTT 线性所有权 + Perceus RC 取代。
- 运行时错误（类型不匹配、越界、未穷尽匹配、文件失败等）向 stderr 报
  `vuna runtime error: ...` 并 exit(1)。

## CLI

```console
./scripts/build-seed.sh      # 从 seed/c/vuna-seed.c 编译 seed 二进制
./scripts/update-seed.sh     # 用 seed 重生成并更新 seed/c/vuna-seed.c（校验 C 固定点）
./scripts/check-selfhost.sh  # 自举：C 固定点 + seed1/seed2 跑全部测试
python3 tests/run.py         # 默认自动构建 seed 并跑测试
python3 tests/run.py --compiler seed/bin/vuna-seed

./seed/bin/vuna-seed build examples/hello.vuna -o /tmp/hello
./seed/bin/vuna-seed build examples/hello.vuna -o /tmp/hello --emit-c /tmp/hello.c
./seed/bin/vuna-seed emit-c examples/hello.vuna -o /tmp/hello.c
```

自举编译器 CLI（`bootstrap/apps/Main.vuna` 编译出来的 binary，默认构建到
`seed/bin/vuna-seed`）：
`build <entry> -o <out> [--emit-c path] [--root dir] [--prelude path] [--runtime dir] [--cc cc]`
与 `emit-c <entry> [-o path] [--root dir] [--prelude path]`；从仓库根目录运行，
默认 `prelude/Prelude.vuna` 与 `runtime`，模块从 `<root>/lib/...` 读取。
`build` 生成临时 C 并调用 `cc -O2 -std=gnu11` 链接 `runtime/vn_rt.c`。

## B2 已知边界

- 类型检查是渐进的：只有带类型签名的顶层定义会检查体，未签名顶层定义走动态
  `Any`；尚未检查效应行与多重量；不擦除类型参数（仅构造子隐式 binder 不计 arity）。
- 不支持效应声明 / handler / `Region` 运行时语义、依赖模式匹配、依赖记录字段、
  命名参数构造子等；穷尽检查不含默认不可达/冗余分支警告。
- 布局限制：括号内不支持缩进块；应用不跨行；构造子多参数模式在子句参数表里
  需要括号。
- 无自定义运算符/中缀反引号；无 `deriving` / class / instance；无命名字段构造子
  `C@{...}`；字符串插值仅 String/Int；builtin 不能裸作值。

## 后续路线

| 阶段 | 内容 |
|---|---|
| B1（已完成，stage0 已删除） | 用 Bootstrap 子集重写编译器（`bootstrap/apps/Main.vuna`），自举固定点（生成 C 一致），生成的 C 提交到 `seed/c/vuna-seed.c` |
| B2（已完成） | 自举后实现基础类型检查：完整类型 AST、带签名定义检查、ADT / 记录 / 泛型、穷尽匹配；负例测试在 `tests/errors/` |
| B3（下一步） | Koka 式效应系统：行多态、效应声明、handler、一次性续延 |
| B4 | Idris2 式 QTT + 依赖类型：多重量、Pi、归纳族、擦除、覆盖/终止检查 |
| B5 | 无 GC 内存：QTT 线性所有权 + Perceus RC |
| B6 | 用 vuna-next 新特性重写编译器源码、切换锚点、补全前端语法与标准库 |
