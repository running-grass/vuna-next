# vuna-next

从零尝试实现 vuna 编译器的实验仓库。

目标：参考 vuna 当前前端语法，实现 **Koka 式效应系统 + Idris2 式依赖类型 / QTT**，
最终自举，使用原生 native 后端，无 tracing GC。

当前状态：**B6 进行中（1–8 语法补齐已完成，编译器 typed 核心与锚点持续更新）**。编译器源码在 `packages/compiler/apps/Main.vuna`（用 Bootstrap vuna 子集本身编写，源码位于 `packages/compiler/` 包的四层 `Base/Surface/Core/Codegen` 中），
实现 ADT / 记录 / 泛型、Koka 式效应行/handler/一次性续延、B4 多重量/依赖 Pi/归纳族/
终止检查、B5 无 tracing GC 的引用计数与作用域 drop；B6 加入嵌套块注释、三引号多行
字符串、带 `'` 标识符、Prelude 的 `Nat`/`Fin`/`Vec` 依赖类型标准库与跨列索引覆盖检查，
并将编译器内部 kind 标签（含 `HandlerKind`）改为 typed ADT、token 改为 typed record；
第二阶段又加入 backtick 中缀调用与更多 Prelude 的列表/Maybe/Result/Fin/Vec 组合子；
第三阶段加入 `where` 局部绑定、带下划线/进制前缀的整数字面量，以及更多列表标准库函数；
第四阶段加入自定义符号运算符与 `infixl`/`infixr`/`infix` fixity 声明；第五阶段加入
`class` / `instance` / `deriving (Eq, Show)` 与内建 `showValue`；第六阶段加入命名字段
构造子 `C@{...}` 与记录命名构造/模式；第七阶段加入括号内 `case`/`let` 缩进布局块；第八阶段加入 `impossible`、pattern
guards 与 `(e : T)` 表达式类型标注；第九阶段加入 effect 参数、跨模块 effect 导出/导入、
一等 `handler` 值与 `with`；第十阶段加入 `Char`/`Float` 类型、字面量、模式、内建与
完整转义；第十一阶段加入类型别名、Sigma、等式类型/`refl`、类型层 `Plus` 归约与
`vappend`；第十二阶段加入花括号 handler、Unit 函数值绑定、跨行参数/运算符续行、
Nat 机器整数表示与完整 64 位 boxed 整数、互递归尾调用 trampoline、短期 `lib/Base*`
兼容层，vuna bench 对 golden 通过 **91/93**（仅剩 `class_num` 与 `class_hkt` 的完整
类型类/运算符重载/HKT 支持）；第十二阶段后续把纯 bench 兼容字符串/列表操作移到
`Base` 基础库、为代码生成加入从 `main` 出发的可达性
裁剪（DCE），并将编译器源码渐进拆出 `Compiler.Ast/Util/State/Lexer/Parser` 五个模块；
随后加入生成 C 粗粒度切分（`--split N`，现已设为项目默认 **8 组**；`--split 0`
可回到单文件模式；4 组并行编译使自举 `build` 约 11.5 s → 4.07 s，生成 C 阶段本身
耗时/RSS 基本不变）。第十五阶段在编译器内实现类型类约束解析、运算符与整数字面量
重载、高阶 kind（HKT）类型应用以及**按调用点具体类型特化的单态化（monomorphization）**：
Prelude 补齐 `Eq`/`Ord`/`Num`/`FromInt`/`Show`/`Functor`/`Applicative`/`Monad`
及 `Int`/`Maybe`/`List` 实例；vuna bench 对 golden 达到 **93/93**，测试 **71/71**。
随后第十六阶段进入 Vuna Next 0.2 正式化：加入 `$` 低优先级右结合应用、`do` 块脱糖、
`export module ... as` 命名空间重导出，并修复单态化对单态定义中类方法/`>>=` 的重写触发。
未标注签名的顶层定义仍保持动态 `Any`（完整 typed 重写与更多前端/标准库特性留待 B6
后续）。自举产物
`seed/c/` 已切换为 B6 编译器生成的 8 组 split C 固定点（`vn_split.h` + `vn_0.c` … `vn_7.c`，不使用 `bootstrap.lock`）。
B0 的 Python stage0 已在自举完成后从仓库删除（如需查看请翻 git 历史）。详细规范、
语法子集、运行时模型、B4–B6 性能基线见 [docs/bootstrap.md](docs/bootstrap.md) 与
[docs/performance.md](docs/performance.md)。

## 上手

```console
./scripts/vn.py build-seed       # 并行编译 seed/c 8 组切片为 seed/bin/vuna-seed
./scripts/vn.py check-selfhost   # 自举：C 固定点 + seed 跑全部测试
./scripts/vn.py test             # 自动构建 seed 并跑测试（预编译 runtime、默认并行）
./scripts/vn.py update-seed      # 源码改动后重生成并提交 seed/c 8 组切片

./seed/bin/vuna-seed check examples/hello.vuna
./seed/bin/vuna-seed check packages/compiler --root packages/compiler
./seed/bin/vuna-seed run examples/hello.vuna

./seed/bin/vuna-seed build examples/hello.vuna -o /tmp/hello
/tmp/hello
```

### 包、依赖与 workspace

`vuna.toml` 支持 `[package]`、`[workspace]` 以及三组本地 path 依赖：

```toml
[package]
name = "app"

[dependencies]
base = { path = "../base" }

[app-dependencies]
cli = { path = "../cli" }

[test-dependencies]
fixtures = { path = "../fixtures" }
```

- `lib/` 模块只能使用 `[dependencies]`；`apps/` 还能使用 `[app-dependencies]`；
  `tests/` 还能使用 `[test-dependencies]`；
- 同包内模块查找优先级为 `tests/ > apps/ > lib/`（可见范围按当前模块上下文限定）；
- 依赖只暴露其 `lib/` 模块，且只允许直接依赖；依赖环、缺失路径、模块歧义都会报错；
- 未传 `--root` 时会从入口文件向上寻找包清单；`--prelude` 未指定时也会向上寻找
  `packages/prelude/lib/Prelude.vuna`；
- `vuna check <workspace 根>` 会按 `[workspace].members` 逐包检查。

## 分包结构

仓库已迁移为 workspace 多包布局：

```text
vuna.toml                         [workspace] 成员声明
packages/
  prelude/                        隐式导入的 Prelude（lib/Prelude.vuna）
  base/                           标准基础库：Base.Util / Base.Data.* / Base.Container.* /
                                  Base.Effect.* / Base.Mut 等非编译器专用逻辑与数据结构
  test/                           顶层测试基础设施包：
                                  Test.Manifest / Types / Runner / Process / Assert
  compiler-common/                编译器专用公共层：Compiler.Common.Util / Ids
  compiler-surface/               表面语言：Syntax / Fixity / Lexer / Parser / Loader / Manifest
  compiler-core/                  核心语言：core IR / 类型 / 效应 / QTT / Resolve / Infer /
                                  ModuleCheck / ModuleResolve / Program / Specialize
  compiler-codegen/               core IR -> C：Common / Split / Dce / FreeVars / Lambdas / Emit / Program
  compiler/                       自举编译器 CLI：apps/Main.vuna、Tool/Test/Driver 与集成测试
runtime/                          最小 C 运行时 vn_rt.h / vn_rt.c
examples/                         示例
seed/c/                           自举 C 产物（8 组 split C，提交进 git）
scripts/                          仓库管理 CLI scripts/vn.py + scripts/vnlib/
docs/                             设计与规范文档
```

每个包的测试位于自身 `tests/` 下，通过 `[test-dependencies]` 依赖顶层 `test` 包。
`case.toml` 通过 `[executors]` 将 executor 名称映射到带模块限定名的函数，例如：

```toml
[executors]
check = "Tests.Check.checkFile"

[case]
executor = "check"
```

各包在 `tests/Tests/*.vuna` 中定义自己的 executor 集合，executor 名称带包前缀并全局唯一
（如 `base-*`、`common-*`、`surface-*`、`core-*`、`codegen-*`、`compiler-*`）。
`vuna test <包目录>` 读取包内所有 `case.toml` 的 `[executors]` 映射，生成并编译临时 driver，
再通过 `Test.Runner` 执行对应用例。测试按职责分布：基础库/公共层做直接单元测试，
surface/core 主要用 `check` / `check-error`，codegen 负责运行时测试，compiler app 负责
CLI / package / workspace 集成测试。

## 路线
## 路线

- **B0（已完成，stage0 已删除）**：Python 引导编译器打通管线与运行时
- **B1（已完成）**：Bootstrap 子集自写编译器并自举；生成的 C 提交到
  `seed/c/`（8 组 split C），生成 C 固定点
- **B2（已完成）**：类型语法 AST、带签名定义检查、ADT / 记录 / 泛型检查、
  穷尽匹配检查；负例测试在 `packages/<pkg>/tests/check_errors/`
- **B3（已完成）**：Koka 式效应系统——效应行多态、`effect` 声明、`handle` handler、
  一次性续延运行时；正负例测试覆盖效应泄漏、handler 缺 op / kind 不匹配、一次性续延
- **B4（已完成）**：多重量与擦除（0/1/ω）、依赖 Pi、归纳族（索引数据类型）、
  依赖模式匹配/覆盖检查、结构终止检查；正负例测试覆盖线性使用、擦除、终止、
  索引覆盖与依赖类型
- **B5（已完成）**：QTT 线性使用检查延续 + Perceus 风格 owned/borrow 引用计数与
  作用域 drop（无 tracing GC）；前端 RSS 峰值约下降 44%，见 `docs/performance.md`
- **B6（进行中，1–14 阶段已完成）**：第一阶段补全前端语法（嵌套块注释 `{- ... -}`、三引号
  多行字符串 `"""..."""`、`'` 标识符）、扩充 Prelude（`Nat`/`Fin`/`Vec`、列表工具、
  跨列索引覆盖检查）、用 typed ADT/record 重写编译器内部 kind/token 表示并切换自举锚点；
  第二阶段加入 backtick 中缀调用、更多列表/Maybe/Result/Fin/Vec 标准库组合子，以及
  `HandlerKind` typed ADT；第三阶段加入 `where` 局部绑定、整数字面量下划线/`0x`/`0b`/`0o`
  与 `all`/`any`/`sum`/`product`/`lookup`；第四至十一阶段依次补齐自定义运算符/fixity、
  class/instance/deriving、命名字段构造子、括号内布局、impossible/guards/类型标注、
  effect 参数/跨模块 effect/一等 handler、Char/Float/完整转义、类型别名/Sigma/等式/
  类型层 Plus 归约；第十二阶段补齐花括号 handler/跨行续行/64-bit 运行时/尾调用
  trampoline 与`Base` 基础库，bench 91/93；随后加入 Prelude/Base 兼容
  helper 分层、生成 C 的可达性裁剪（DCE）与编译器源码渐进模块切分、生成 C 粗粒度切分
  （默认 8 组）；第十五阶段实现类型类约束/运算符与字面量重载/HKT 与单态化特化，
  bench 提升到 **93/93**。完整 typed 编译器源码重写与后续前端/标准库细节仍在继续；
  编译性能基线见 `docs/performance.md`
