# Vuna Next 0.2 路线与旧兼容清理计划

## 定位

Vuna Next 不再以“兼容旧 vuna 仓库闭包”为验收目标，而是作为独立的 0.2 编译器主线，
最终直接取代旧 vuna 编译器：

- 语言规范以 Vuna Next 自己的设计为准；
- 标准库、运行时、CLI、诊断、测试都以 Vuna Next 自身为真源；
- 旧 vuna 仓库只作为历史参考和迁移来源，不要求旧源码/内部 ABI 原样通过。

当前 `a25b2e0` 基线已经具备：

- 类型类约束、运算符/字面量重载、HKT、单态化；
- 自举固定点与 `seed/c/`（8 组 split C）；
- 测试 62/62、bench 93/93；
- 效应系统、QTT、依赖类型、引用计数运行时的基础实现。

0.2 的目标是在这个基础上完成一个自洽、可发布、可被外部用户使用的编译器版本。

## 0.2 验收标准

1. 语言规范、语法/类型规则、标准库文档完整；
2. 编译器自举固定点稳定（`scripts/vn.py check-selfhost`）；
3. 正负例测试、运行时测试、bench 全部通过，且新增 0.2 特性测试；
4. 示例程序可编译、链接、运行，核心路径不依赖 `rt_vuna_stub` 占位；
5. CLI 提供完整的 build/run/test 等基本工作流；
6. 仓库中不再混入“仅为旧仓库闭包而写”的兼容代码；
7. 版本号、changelog、迁移说明明确。

## 当前 WIP 改动分类

说明：当前未提交改动是探索“旧 vuna app 闭包可编译”时积累的，里面混有正式能力
候选和大量兼容债。清理时不要整体保留，也不要直接丢弃；先按类别拆分。

### A. 保留并正式化的候选能力

这些可以作为 Vuna Next 0.2 的正式语言/编译器特性，重新实现并补测试：

- 限定效应行名、多行类型/签名/类型应用；
- 运算符方法名与 fixity、`$` 低优先级右结合应用链；
- `export module ... as`、`do` 块；
- 记录位置构造/模式、字段选择器（重新定义正式语法，而非兼容兜底）；
- `FromInt` 期望类型下的数字字面量检查；
- 应用参数位置的 lambda 部分双向推导；
- 终止检查对 lambda 内递归/遍历调用的更合理支持；
- 派生命中类中合理的一部分（`Eq`/`Show`/`Ord`/`Enumerate`/`Hashable` 等按
  正式标准库设计取舍）；
- 实例方法 eta 缩减、函数子句 arity 补齐等若正式采用则写入语言规范；
- 模块导出/选择性导入语义修正。

### B. 需要原则性重写的能力

这些方向合理，但当前实现是兼容绕行，不能直接进入 0.2 主线：

- 依赖/索引类型的模式匹配分支局部精化（当前是复制 `scrutTy` / 忽略索引统一）；
- `So` 谓词索引、类型位置中的值/函数索引表达式（当前多处以 `Any`/忽略参数绕过）；
- 约束求解与数字字面量重载（当前部分依赖特判）；
- 递归 record 模板占位（当前先返回 `Any` 打断循环）；
- 局部多子句函数与 lambda 模式穷尽性（当前跳过部分检查）；
- 布局续行规则（需要明确写入语法规范，而不是放宽 `lpopIndents` 容忍旧缩进）。

### C. 纯旧仓库兼容债（清理时删除/隔离）

- `packages/compiler-surface/lib/Compiler/Surface/Lexer.vuna`：
  - `@vuna@...` 内部标识符扫描；
  - 标识符尾部 `!`；
  - `\$` 转义；
  - 放宽 `consistent indentation` / 残余缩进逻辑（若 0.2 不需要旧式宽松布局）。
- `packages/compiler-core/lib/Compiler/Core/{Resolve/Expr,ModuleResolve,Infer}.vuna`：
  - 旧内部原语/宏占位内置：`log!`、`mark!`、`name!`、大量 `@vuna@*`/`prim_*`/`float*` 占位；
  - 同名构造子启发式：`Rt*` 偏好 `IrRtContractSym`、`UnknownClass`/`AmbiguousName`
    偏好 `RnError`；
  - 旧效应行名映射：`console/clock/env/fs/...` -> `io`；
  - `Result a` 单参数兼容补 `String`；
  - 顶层构造子穷尽性兜底 `topLevelCtorsCovered`；
  - 合成索引参数的兼容 mask/擦除逻辑；
  - `export import` 的旧仓库特判与旧式限定导出名容错（若新规范不采用）；
  - 旧 `selectItems` 按末段名容错等。
- `packages/prelude/lib/Prelude.vuna`：
  - `IoResult` / `IoRead` 旧内部类型；
  - `Collection` / `Convert` / `ConvertMaybe` 等仅旧仓库需要的临时类；
  - 基于 `showValue` 的 `compare` / `clamp` 等临时实现；
  - 仅为旧仓库补的 API（部分可迁到未来正式标准库，但需重新设计）。
- `packages/base/**` / `packages/prelude/**`：
  - 当前 WIP 新增的 `Sequence`/`Set`/`Stack`/`Effect*`/`Prelude/*` 等旧仓库闭包兼容模块；
  - 对既有短期 bench 兼容层的本轮扩展（`Map`/`Queue`/`Array`/`List`/`Vec`/`Bits`/`Compat`）。
  - 注意：基线的短期 `Base` 标准基础库仍服务于 bench 93/93，清理时先保留基线版本；
    是否把 `lib/` 演进成正式标准库需要单独设计，不能把旧兼容层直接当 0.2 标准库。
- `packages/compiler-core/lib/Compiler/Core/Tables.vuna`（原 `State.vuna`）中为兼容生成新增的字段：
  - `gRecordFieldNames`、`gFieldSelectorFns`（若要正式支持记录字段选择器则重写）。
- `docs/compat.md`：归档或删除，不作为 0.2 规范；后续由正式语言参考取代。

## 清理执行步骤

1. **保存快照**：当前 WIP 已导出为
   `/tmp/opencode/vuna-next-legacy-compat-tracked.patch` 与
   `/tmp/opencode/vuna-next-legacy-compat-untracked.tar`；
   建议清理前再在 git 上建一个 `wip/legacy-compat` 分支提交，避免临时目录丢失。
2. **回到干净基线**：以 `a25b2e0` 为 0.2 开发起点，验证基线
   `scripts/vn.py test`、`scripts/vn.py check-selfhost` 与 bench 仍通过。
3. **按能力重新移植**：从 A 类中逐项挑选，以独立提交重新实现（每项补测试与文档），
   不直接恢复大 diff。
4. **重写 B 类机制**：先定语言规范/类型规则，再实现原则版本。
5. **清除 C 类兼容债**：清理后检查 `git grep` 确认核心路径无旧仓库专用标识。
6. **更新文档定位**：改写 README / `docs/bootstrap.md` 的“参考 vuna 前端”描述为
   Vuna Next 0.2 自身规范，并新增 changelog / 迁移说明。

## 0.2 阶段计划

### Phase 0：基线与仓库清理

- 建立 0.2 分支，恢复干净基线；
- 清理旧兼容 WIP，保留快照分支；
- 跑通基线测试、自举、bench；
- 确认 `seed/c/` 锚点策略（使用 git 中 8 组 split C seed，不用 bootstrap.lock）。

### Phase 1：正式前端与语法规范

- 固化 lexer/parser 正式规则：布局、续行、模块/导入/导出、类型语法、记录/ADT、
  效应行、fixity/运算符、do/backtick 等；
- 移植 A 类中确认采用的前端能力；
- 增加语法/解析正负例；
- 更新语言参考文档。

### Phase 2：类型系统与检查器原则化

- 约束/实例解析、数字字面量重载完整化；
- 记录、ADT、命名构造、选择器正式化；
- 索引/依赖类型模式匹配与覆盖检查原则化；
- 终止检查、局部函数、穷尽性检查去掉兼容性放宽；
- 效应行/handler、QTT/所有权检查补强；
- 明确诊断错误码与测试。

### Phase 3：标准库与运行时

- 设计 Vuna Next 正式标准库（`Prelude` + 模块化 `Data`/`Container`/`Effect`/`IO`）；
- 逐步替换基线短期 `Base` 标准基础库；
- 补齐真实运行时语义：IO、文件系统、进程、环境、时间、字符串/数组/容器；
- 核心路径移除 `rt_vuna_stub`，只保留明确标注的实验/占位接口；
- 增补运行时正负例测试。

### Phase 4：工具链与代码生成

- C 代码生成稳定性、DCE、并行切分、错误恢复；
- CLI：build/run/test/类 fmt/lint 可选；
- 包/模块加载、依赖、增量缓存按需要完善；
- 自举固定点、性能/RSS 基线（`docs/performance.md`）持续跟踪；
- 发布脚本与可复现构建。

### Phase 5：0.2 发布

- 更新 seed C；
- 全量测试/bench/selfhost；
- README、语言规范、标准库文档、changelog、迁移文档；
- 打 0.2 tag 并记录与旧 vuna 的差异。
