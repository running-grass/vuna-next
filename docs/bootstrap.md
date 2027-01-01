# Stage0 / Bootstrap 子集（B0）

本仓库是 vuna-next 的实验仓库：前端语法沿用 vuna 当前写法，最终目标是
Koka 式效应系统 + Idris2 式 QTT/依赖类型 + 自举 + 原生后端 + 无 tracing GC。

**B0 只做引导**：用 Python 写一个一次性引导编译器，把一个足够写编译器的
**Bootstrap vuna 子集**编译成 C，再调用 `cc` 生成可执行文件。Stage0 不实现
完整 QTT、依赖类型、效应 handler 与内存管理；这些在自举之后按路线图
（B2–B6）在 vuna-next 里逐步实现。

**B1 已完成自举**：`bootstrap/apps/Main.vuna` 是用 Bootstrap 子集本身写的
完整编译器（词法 / 语法 / 加载 / 名字解析 / C 代码生成 / CLI），能编译
Bootstrap 子集并能编译自身；与 stage0 行为等价（`tests/run.py` 全部用例在
stage0 与 seed 编译器下都通过）。

**不使用 `bootstrap.lock`**：自举产物以生成的 C 形式存放在 `seed/c/` 并提交到
git；每轮迭代直接用 seed 编译器把当前源码重新生成 C 更新 `seed/c/`，再由 `cc`
编译得到 seed 二进制，以便快速自举迭代。B1 的自举链固定点在**生成的 C**
上（stage0 → seed1 → seed2 生成 C 一致）；verification 见脚本
`scripts/check-selfhost.sh`。

## 目录

```text
stage0/vn0             Python 入口脚本（stage0 编译器 CLI）
stage0/vn0lib/         词法 / 语法 / 名字解析 / C 代码生成 / CLI / builtins 表
stage0/runtime/        最小 C 运行时 vn_rt.h / vn_rt.c（无 GC，简单分配）
bootstrap/             自举编译器源码（apps/Main.vuna，Bootstrap 子集）
prelude/Prelude.vuna   隐式导入的 Prelude（Unit / Bool / Maybe / List / Result 等）
examples/              hello 等示例
tests/                 测试用例与 tests/run.py（支持 --compiler 测 seed）
seed/c/vuna-seed.c     当前自举编译器生成的 C（提交进 git，替代 bootstrap.lock）
seed/bin/              本地编译出的 seed 二进制（gitignore）
scripts/               build-seed.sh / update-seed.sh / check-selfhost.sh
```

## 流水线

```text
.vuna 源文件
 → lexer（缩进布局 INDENT/DEDENT/NEWLINE，字符串插值）
 → parser（表面语法 + 类型签名 AST）
 → loader（路径推导模块名，lib/ 与 apps/ 根，import 图）
 → resolve（名字解析 / import 与 export / 模式与构造子检查 / IR）
 → codegen（IR → 单份 C 文件）
 → cc + stage0/runtime/vn_rt.c → 原生可执行文件
```

类型签名会被解析并保留，但 B0 **不做静态类型检查**（留给 B2）。类型 AST
从一开始就为后续阶段预留字段：`TyFun` 带 `effect`（原始效应行文本）和
`multiplicity`（多重量注解，如 `(0 x : A) ->` / `(1 x : A) ->`），并提供
`TyBinder` 记录 `implicit` / `multiplicity`。这些字段在 B0 只透传，不参与检查，
避免后续阶段迁移核心表示。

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
- 类型签名：`name : Type`，与子句分开；B0 只保存不检查。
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
- 类型语法（B0 安全解析并保留）：基础类型名、应用 `List a`、元组、记录
  `{ x : T }`、行 `[…]`、`Type` / `Type 1`、`()`、箭头 `A -> B`、
  隐式箭头 `{a : Type} -> B`、显式 binder `(x : A) -> B`（可带多重量
  `(0 x : A) -> B` / `(1 x : A) -> B`）、效应箭头 `A ->{row} B`（行内容保存在
  `TyFun.effect`，B0 不检查）。
- 注：B0 不支持在括号内使用布局块（例如 `println (case ... of ...)`）；
  把 `case` / 多行 `if` 绑定到 `let` 再使用即可。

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
./stage0/vn0 run examples/hello.vuna
./stage0/vn0 build examples/hello.vuna -o /tmp/hello --emit-c /tmp/hello.c
./stage0/vn0 emit-c examples/hello.vuna -o /tmp/hello.c
python3 tests/run.py
python3 tests/run.py --compiler seed/bin/vuna-seed

./scripts/build-seed.sh      # 从 seed/c/vuna-seed.c 编译 seed 二进制
./scripts/update-seed.sh     # 用 seed 重生成并更新 seed/c/vuna-seed.c（校验 C 固定点）
./scripts/check-selfhost.sh  # 自举：C 固定点 + seed 跑全部测试
```

stage0 `build` 生成临时 C 并调用 `cc -O2 -std=gnu11` 链接
`stage0/runtime/vn_rt.c`。可用 `--prelude PATH` 覆盖 Prelude 路径，`--cc` 或
环境变量 `CC` 覆盖编译器。

自举编译器 CLI（`seed/bin/vuna-seed`）：
`build <entry> -o <out> [--emit-c path] [--root dir] [--prelude path] [--runtime dir] [--cc cc]`
与 `emit-c <entry> [-o path] [--root dir] [--prelude path]`；从仓库根目录运行，
默认 `prelude/Prelude.vuna` 与 `stage0/runtime`，模块从 `<root>/lib/...` 读取。

## B0 已知边界

- 不检查类型、多重量、效应行；不擦除类型参数（仅构造子隐式 binder 不计 arity）。
- 不支持效应声明 / handler / `Region` 运行时语义、依赖模式匹配、覆盖与终止检查。
- 布局限制：括号内不支持缩进块；应用不跨行；构造子多参数模式在子句参数表里
  需要括号。
- 无自定义运算符/中缀反引号；无 `deriving` / class / instance；无命名字段构造子
  `C@{...}`；字符串插值仅 String/Int；builtin 不能裸作值。

## 后续路线

| 阶段 | 内容 |
|---|---|
| B1（已完成） | 用 Bootstrap 子集重写编译器（`bootstrap/apps/Main.vuna`），自举固定点（生成 C 一致），生成的 C 提交到 `seed/c/vuna-seed.c`，与 stage0 行为等价 |
| B2（下一步） | 自举后实现真实类型检查（ADT / 穷尽匹配 / 泛型） |
| B3 | Koka 式效应系统：行多态、效应声明、handler、一次性续延 |
| B4 | Idris2 式 QTT + 依赖类型：多重量、Pi、归纳族、擦除、覆盖/终止检查 |
| B5 | 无 GC 内存：QTT 线性所有权 + Perceus RC |
| B6 | 用 vuna-next 新特性重写编译器源码、切换锚点、补全前端语法与标准库 |
