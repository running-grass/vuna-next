# 编译器架构与分层

仓库是 workspace 多包布局；标准基础库在 `packages/base`，编译器按层拆为多个包：

```text
packages/prelude/            隐式 Prelude
packages/base/               标准基础库（Base.Util / Base.Data.* / Base.Container.* 等）
packages/test/               通用测试框架（Test.Manifest / Types / Runner / Process / Executors）
packages/compiler-common/    Compiler.Common.Util / Ids（编译器专用公共逻辑）
packages/compiler-surface/   Compiler.Surface.*
packages/compiler-core/      Compiler.Core.*
packages/compiler-codegen/   Compiler.Codegen.*
packages/compiler/           apps/Main.vuna、Compiler.Tool.Test.Driver 与包测试
```

## 依赖方向

```text
base                  <- 无内部包依赖
test                  -> base
compiler-common       -> base
compiler-surface      -> base, compiler-common
compiler-core         -> base, compiler-common, compiler-surface
compiler-codegen      -> base, compiler-common, compiler-core
compiler              -> base, compiler-common, compiler-surface,
                         compiler-core, compiler-codegen, test
```

- `Compiler.Common.*`：编译器专用公共内容，包含通用 helper 的重导出、编译器诊断、
  fresh ID 计数、C 标识符清理、模块路径映射等；通用数据结构与工具已迁入 `packages/base`。
- `Compiler.Surface.*`：`Syntax` / `Ast` / `Fixity` / `Lexer` / `Parser` / `Loader` / `Manifest`；
  `Manifest` 解析 `vuna.toml` 包/workspace 清单与依赖图；TOML 解析器位于
  `packages/base/lib/Base/Data/Toml.vuna`（模块 `Base.Data.Toml`）。
- `Compiler.Core.*`：core IR、类型/效应/QTT、`Resolve/*`、`Infer`、`ModuleCheck`、
  `ModuleResolve`、`Program`、`Specialize`。
- `Compiler.Codegen.*`：`Common` / `Split` / `Dce` / `FreeVars` / `Lambdas` / `Emit` / `Program`。
- `Compiler.Tool.Test.Driver`：`vuna test` 的驱动生成与编译引导，依赖 `Test` 包完成实际执行；
  各包测试的 executor 函数由驱动按 `case.toml [executors]` 映射静态导入。

规则由 `scripts/vn.py check-layers` 检查：校验包/模块依赖声明、层间方向以及模块 import 环。

## 状态归属

- `Base.Util`：通用数组/Map/字符串/路径 helper；
- `Compiler.Common.Ids`：`Counters` 与 `fresh*Id`、`varCount`、`lamCount`；
- `Surface.Fixity`：`gFixities`；
- `Surface.Loader`：`RootPaths`、`gLoadOrder`、`gLoaded`、`gVisiting`、`gModuleOrigins`、
  `gPackages`、`gPkgVisiting`；包上下文按 `test > app > lib` 与依赖作用域解析导入；
- `Core.Tables` / `Core.Types` / `Core.Resolve.Scope` / `Core.Program` / `Core.Specialize` 等；
- `Codegen.Common` / `Codegen.Split`；
- `Test.Process` / `Test.Runner`：测试临时目录与执行状态。

## 测试体系

- 顶层 `test` 包只提供通用基础设施：`Test.Manifest`（`case.toml`、`[executors]` 映射与
  family 展开）、`Test.Types`、`Test.Runner`、`Test.Process`、`Test.Assert`；
- 各包在 `tests/Tests/*.vuna` 中定义自己的 executor 集合，名称带包短前缀且全局唯一：
  `base-*`、`common-*`、`surface-*`、`core-*`、`codegen-*`、`compiler-*`、`test-*`；
- `base` / `compiler-common` 使用直接调用库函数的 `unit` executor；`compiler-surface` /
  `compiler-core` 主要使用 `check` / `check-error`；`compiler-codegen` 负责 `run` /
  `runtime-error`；`compiler` 负责 CLI、workspace、package 集成；
- 每个 `case.toml` 的 `[executors]` 将名称映射到 `Module.function`，
  `vuna test <包>` 生成静态 driver 并编译执行；`scripts/vn.py test` 预检 executor 前缀与跨包重名；
- 各包测试仅通过 `[test-dependencies]` 依赖 `test`；`test` 包依赖 base，基座包的测试
  依赖通过测试依赖的延迟加载避免环。

## 后续

- 版本约束、lockfile、registry/git 依赖；
- `[export].modules` 与 `[layers]` 清单约束；
- 继续扩充标准基础库 (`packages/base`) API 与运行时语义。
