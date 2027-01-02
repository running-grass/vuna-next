# 编译器架构与分层

自举编译器源码位于 `packages/compiler/`，按 `lib/`（库模块）与 `apps/`（入口）约定组织；
`vuna.toml` 当前声明单包 `compiler`，已支持 `[workspace]` 与本地 path 依赖
（`[dependencies]` / `[app-dependencies]` / `[test-dependencies]`）；后续可继续接入
包导出与 `[layers]` 清单约束。

## 分层目录

```text
packages/compiler/
  vuna.toml                   # [package] / [workspace] / 三组 path 依赖
  apps/Main.vuna                  # CLI / 编译管线驱动（Apps.Main）
  lib/Compiler/
    Base/                         # 与具体语言无关的基础工具与 ID 计数
    Surface/                      # 表面语言：语法标签、fixity、词法、语法、模块加载、TOML
    Core/                         # 核心语言：core IR、类型/效应/QTT、精化与检查、单态化
      Resolve/                    # 表面 AST -> 带符号/实体的 core IR（名字/模式/表达式）
    Codegen/                      # core IR -> C、DCE、切分与运行时 ABI
    Tool/Test/                    # 声明式 case.toml 测试发现/执行/断言/报告
```

## 依赖方向

```text
Base <- Surface <- Core <- Codegen <- Apps.Main
                <- Tool   <- Apps.Main
```

规则由 `scripts/vn.py check-layers` 检查（含模块 import 环检测）：

- `Base.*`：通用数组/Map/字符串 helper、诊断、fresh ID 计数器，不依赖编译器其他层；
- `Surface.*`：`Syntax` / `Ast` / `Fixity` / `Lexer` / `Parser` / `Loader` / `Manifest` / `Toml`；
  只依赖 Base 和 Surface；`Ast` 提供 typed Surface AST（`SurfaceType` / `Pattern` / `Expr` /
  `Decl` / `SurfaceModule`），`Syntax` 保留 token 与共享 kind，`Toml` 提供
  `vuna.toml` / `case.toml` 所需的 TOML 子集解析，`Manifest` 解析并校验包/workspace 清单；
- `Core.*`：`Syntax`（core IR 标签，重导出共享表面语法标签）、`Tables`、`Builtins`、
  `Types`、`Schemes`、`Effects`、`SurfaceTypes`、`Exhaustiveness`、`Resolve/*`、
  `Infer`、`ModuleCheck`、`ModuleResolve`、`Program`、`Specialize`；只依赖 Base/Surface/Core；
- `Codegen.*`：`Common`、`Split`、`Dce`、`FreeVars`、`Lambdas`、`Emit`、`Program`；
  只依赖 Base/Core/Codegen，不直接依赖 Surface；
- `Tool.*`：`Test.Manifest` / `Test.Engine` 等测试工具模块，只依赖 Base/Surface/Tool，
  不依赖 Core/Codegen，避免把测试工具耦合进编译器核心/后端。

`Core/Syntax` 通过 `export import Compiler.Surface.Syntax` 让 Codegen 只 import Core
即可获得共享的语法标签（如 `PatternKind`）。

## 状态归属

原来的全局 `State.vuna` 按阶段拆开：

- `Base.Ids`：`Counters` 与 `fresh*Id`、`varCount`、`lamCount`；
- `Surface.Fixity`：`gFixities`；
- `Surface.Loader`：`RootPaths`、`gLoadOrder`、`gLoaded`、`gVisiting`、`gModuleOrigins`、
  `gPackages`、`gPkgVisiting`；包上下文与模块所属包用于按 `test > app > lib` 和依赖作用域解析导入；
- `Core.Tables`：`gCtors` / `gOps` / `gFuncs` / `gVals` / `gModules` / `gFields` /
  `gModulesInfo` / `gClasses` / `gInstances` 与 `fieldId`；
- `Core.Types`：类型节点存储、原始类型、字面量变量、`gSpecLitVars` 等共享类型状态；
- `Core.Resolve.Scope`：解析作用域 `gRs` 与导出绑定；
- `Core.Program`：`gProgMeta` 与入口 finalize；
- `Core.Specialize`：单态化注册状态；
- `Codegen.Common` / `Codegen.Split`：`gCg` 与 split 配置。

## 后续

包/workspace 基础已落地（本地 path 依赖、`lib/`/`apps/`/`tests/` 作用域与 workspace 检查）；
`packages/compiler/vuna.toml` 后续可接入：
- 版本约束、lockfile、registry/git 依赖；
- `[export].modules` 与 `[layers]` 字符串形式的分层约束；
- 将仓库自身迁移为 workspace 布局（`prelude/`、`base/`、应用包等）。
