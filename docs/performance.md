# 性能与内存基线（B4 / B5 / B6）

测试环境：AMD Ryzen 7 8745HS（12 个可用核），单线程编译器，`cc -O2 -std=gnu11 -w`。  
计时与峰值 RSS 通过 `fork/exec + wait4` 测量子进程（`ru_maxrss`，Linux 单位为 KiB）；每个场景跑 3 次取范围。  
（本次测量会话中 `/tmp` 有临时配额问题，`cc` 的 `TMPDIR` 指向了磁盘缓存目录，不影响代码或编译器逻辑。）

## 自举编译器耗时与 RSS 峰值

| 场景 | B4 耗时 | B4 RSS 峰值 | B5 耗时 | B5 RSS 峰值 | B6 耗时 | B6 RSS 峰值 |
|---|---:|---:|---:|---:|---:|---:|
| `vuna-seed emit-c packages/compiler/apps/Main.vuna`（解析 + 类型/效应/QTT 检查 + 代码生成） | **0.13 s**（0.132–0.134） | **112 MiB**（112,020–112,148 KiB） | **0.28 s**（0.274–0.282） | **62 MiB**（62,944–63,160 KiB） | **0.41 s**（0.406–0.424） | **65 MiB**（66,592–66,820 KiB） |
| 完整编译编译器二进制（`vuna-seed build ...`，含 `cc -O2`） | **4.1 s**（4.05–4.27） | **221 MiB**（226,540–226,764 KiB，主要来自 cc） | **7.2 s**（7.18–7.23） | **327 MiB**（334,380–334,548 KiB，主要来自 cc） | **10.6 s**（10.364–11.044） | **335 MiB**（342,596–342,944 KiB，主要来自 cc） |
| 仅 `cc -O2 seed/c/vuna-seed.c runtime/vn_rt.c` | **3.9 s**（3.78–4.00） | **222 MiB**（226,716–226,916 KiB） | **6.9 s**（6.85–6.94） | **327 MiB**（334,528–334,836 KiB） | **10.6 s**（10.501–10.849） | **335 MiB**（342,364–342,736 KiB） |
| `scripts/vn.py check-selfhost`（seed 构建 + C 固定点 + 两轮测试） | **15.8 s** | **221 MiB**（226,556 KiB） | **24.0 s** | **326 MiB**（334,212 KiB） | **52–57 s**（3 次：56.998 / 56.525 / 48.690） | **335 MiB**（342,636–342,880 KiB） |

B6 测量使用完成 1–8 语法补齐后的当前阶段编译器（包含嵌套块注释、三引号字符串、
backtick 中缀、`where`、自定义运算符/fixity、class/instance/deriving、命名字段、括号
内布局、impossible/guards/类型标注、effect 参数与一等 handler、Char/Float、类型别名/
Sigma/等式/Plus 归约以及扩充后的 Prelude）；每项测 3 次，`vn.py check-selfhost` 每轮均包含
58 个测试 × seed1/seed2 两遍。

规模变化：

| 文件 | B4 | B5 | B6 |
|---|---:|---:|---:|
| `packages/compiler/apps/Main.vuna` | 221,883 B（~217 KiB，6599 行） | 222,527 B（~217 KiB，6600 行） | 284,945 B（~278 KiB，8125 行） |
| `packages/prelude/lib/Prelude.vuna` | 92 行 | 92 行 | 8,068 B（314 行） |
| 生成 C `seed/c/vuna-seed.c` | 1,254,649 B（~1.20 MiB） | 1,589,538 B（~1.52 MiB） | 2,042,225 B（~1.95 MiB） |
| seed 二进制（`cc -O2`） | 437,776 B（~428 KiB） | 885,832 B（~866 KiB） | 1,093,896 B（~1.04 MiB） |
| 测试数（正例 + 负例 + 运行时错误 + 包） | 36 | 37 | 58 |
| B6 bench 兼容后规模 | - | - | Main 8,905 行/约 320 KiB；Prelude 514 行；`seed/c/vuna-seed.c` 2,678,302 B（~2.55 MiB）；seed 二进制 1,407,080 B（~1.34 MiB）；测试 59 |

#### B6 bench 兼容层更新（在 1–8 语法补齐之后）

在新增花括号 handler、多行参数/运算符续行、Unit 函数值绑定、Nat 运行时整数化、
64 位 boxed 小整数、自/互递归尾调用、host/位运算/浮点内建以及 `lib/Base*` 短期
兼容层后，测得（同机，`TMPDIR` 指向磁盘缓存目录）：

| 场景 | 耗时 | RSS 峰值 |
|---|---:|---:|
| `vuna-seed emit-c packages/compiler/apps/Main.vuna` | **0.52 s**（0.521–0.523） | **40 MiB**（40,976–41,016 KiB） |
| 仅 `cc -O2 seed/c/vuna-seed.c runtime/vn_rt.c -lm` | **10.5 s**（10.510–10.565） | **389 MiB**（397,928–398,276 KiB） |

`vn.py check-selfhost` 通过（C 固定点一致，seed1/seed2 各 **59/59 passed**）；
vuna bench 程序对照 golden 通过 **91/93**（仅剩 `class_num`、`class_hkt` 的完整
类型类/运算符重载/HKT 字典支持未实现）。

#### 第十三阶段：helper 分层 + 可达性裁剪（DCE）+ 源码渐进切分

在把纯 bench 兼容字符串/列表 helper 移到 `packages/base/lib/Base/Data/String.vuna`、为 `emit` 加入从
`main` 出发的可达性裁剪（只生成可达函数/值/lambda）并拆分编译器源码模块后测得
（同机，3/2 次范围）：

| 场景 | 耗时 | RSS 峰值 |
|---|---:|---:|
| `vuna-seed emit-c packages/compiler/apps/Main.vuna` | **0.52 s**（0.514–0.529） | **31 MiB**（31,844–32,036 KiB） |
| 仅 `cc -O2 seed/c/vuna-seed.c runtime/vn_rt.c -lm` | **10.71 s**（10.713–10.719） | **401,408–401,416 KiB**（约 392 MiB） |

规模变化：

| 项 | 第十二阶段 | 第十三阶段 |
|---|---:|---:|
| `packages/compiler/apps/Main.vuna` | 8,905 行 / 约 320 KiB | 5,944 行 / 约 215 KiB |
| `packages/compiler/lib/Compiler/*.vuna` | - | 5 模块共 3,180 行（Ast 165 / Util 150 / State 49 / Lexer 613 / Parser 2,203） |
| `packages/prelude/lib/Prelude.vuna` | 514 行 | 343 行 |
| `packages/base/lib/Base/Data/String.vuna` | - | 171 行 |
| 生成 C `seed/c/vuna-seed.c` | 110,466 行 / 2,678,302 B | 104,695 行 / 2,553,029 B |
| 生成 C 中 `static Val fn_*` | 1,966 | 1,766 |

观察：

- Prelude 精简 + DCE 使前端 `emit-c` 的 RSS 从约 40 MiB 降到约 31 MiB，生成 C 行数
  减少约 5.2%；但 `cc -O2` 耗时仍约 10.7 s（仍受单个 ~10.5 万行 C 翻译单元的优化/寄存器
  分配支配），因此进一步降低编译墙钟/内存需要后续**生成 C 按粗粒度模块/编译单元切分
  并行编译**，而不是只靠函数级裁剪。
- 编译器源码切分后生成 C 的固定点保持一致；`vn.py update-seed` 已支持两阶段引导以
  适应 codegen 输出变化。

#### 第十四阶段：生成 C 粗粒度切分并行编译（项目默认 `--split 8`）

实现 `--split N` 后，在同一台机器上对比单文件、2/4/8 组（编译器源码自身；单次测量
脚本通过 `fork/exec + wait4` 计时；`TMPDIR` 指向磁盘缓存目录）。生成阶段
`emit-c` 取 3 次范围：

| 模式 | `emit-c` 耗时 | 前端 RSS 峰值 | 生成 C 总大小 |
|---|---:|---:|---:|
| 单文件（默认） | **0.534 s**（0.530–0.537） | **32.0 MiB**（32,768–32,852 KiB） | 2,628,410 B |
| `--split 4` | **0.539 s**（0.536–0.542） | **32.0 MiB**（32,656–32,732 KiB） | 2,617,278 B（4 `.c` + header） |

`--split 1/2/8` 的 `emit-c` 耗时也都在 0.52–0.55 s、RSS 约 32 MiB，说明切分只增加
很少的分组/多 buffer 输出开销。`--split 4` 生成的 4 个 C 文件按函数数量连续均衡分组，
行数约 26k/28k/29k/24k（group 0 还含 ctor/main 胶水），header 约 48 KiB。

C 编译阶段（`cc -O2 -std=gnu11 -w`，单文件含 runtime 链接；split 为各单元并行
`cc -c` + 单独链接 runtime）：

| 模式 | 并行 `cc -c` 墙钟 | 链接+runtime | 合计墙钟 | 单进程最大 RSS | 并行子进程 RSS 合计 | 顺序编译合计 |
|---|---:|---:|---:|---:|---:|---:|
| 单文件 | 11.02–11.11 s（含链接） | - | **11.02–11.11 s** | **402 MiB**（402,116–402,808 KiB） | 402 MiB | 11.02–11.11 s |
| `--split 2` | 5.16–5.20 s | 0.50 s | **5.66–5.70 s** | 278 MiB（278,148–278,392 KiB） | 551 MiB | 10.00 s |
| `--split 4` | 3.00–3.08 s | 0.50–0.53 s | **3.50–3.60 s** | **176 MiB**（175,720–175,956 KiB） | 632 MiB | 9.98 s |
| `--split 8` | 1.81–1.82 s | 0.50 s | **2.31–2.32 s** | 109 MiB（107,744–108,760 KiB） | 760 MiB | 10.00 s |

端到端 `build` 编译器二进制（含前端、生成 C、`cc`、链接）：

| 模式 | 墙钟 | `wait4` RSS 峰值 | 二进制大小 |
|---|---:|---:|---:|
| 单文件 | **11.52 s**（11.524–11.525） | **402 MiB** | 1,475,800 B |
| `--split 4` | **4.07 s**（4.071–4.071） | **176 MiB** | 1,480,848 B（+0.34%） |

用单文件/`--split 4` 生成的 C 分别编译出的编译器二进制运行 `emit-c Main`（5 次）
以及输出 C 校验：

| 运行时二进制来源 | `emit-c` 耗时 | RSS 峰值 | 生成 C 哈希 |
|---|---:|---:|---|
| 单文件编译 | 0.533–0.539 s | ~32.6 MiB | 一致 |
| `--split 4` 编译 | 0.538–0.551 s | ~32.6 MiB | 一致 |

观察：

- **codegen 阶段几乎无额外负担**：`emit-c --split 4` 与单文件耗时/RSS 在噪声范围内
  （约 0.53 s / 32 MiB），主要成本仍在前端解析/检查，分组只是顺序分组和多个输出 buffer。
- **收益全部来自 C 后端并行**：4 组把 `cc -c` 墙钟从 11.02 s 降到约 3.0 s，端到端
  `build` 从 11.52 s 降到 4.07 s（约 **2.8×**）；8 组可到 2.3 s，但并行总内存从
  约 632 MiB 上升到 760 MiB，进程启动开销也更大，4 组更适合作为“少量粗粒度组”的
  默认实验点。
- **单进程内存下降但并行聚合上升**：每个单元最大 RSS 从 402 MiB 降到 176 MiB，
  但 4 个并行单元合计约 632 MiB（高于单文件进程）；若要限制总内存需限制并行度。
- **运行时性能未见明显回退**：拆分后端生成的可执行文件运行 `emit-c Main` 的耗时
  与单文件编译版本基本一致（差异在噪声内）；跨 TU 内联损失在当前粗粒度连续分组下
  不明显。
- 当前 `link` 步骤包含编译 `runtime/vn_rt.c`，约 0.5 s 成为 4/8 组时的固定下限；
  后续可把 runtime 也预编译/并行化，并保留 `--split 0` 单文件模式作为兼容/调试路径。
- 项目默认已切换为 **8 组**（`--split 8`）：默认 `emit-c -o <dir>` 输出 8 个 C 单元 +
  公共 header，默认 `build` 并行编译 8 组；最终 seed 实测默认 `build` 为
  **2.85–2.89 s**（`wait4` RSS 约 108,860 KiB），默认 `emit-c` 为 **0.542–0.544 s**
  / RSS 约 32.6 MiB。当时 `seed/c/vuna-seed.c` 与 `vn.py update-seed` 的单文件固定点
  检查使用 `--split 0`；后续第十六阶段已将提交锚点改为 8 组 split C。

观察：

- B5 前端（`emit-c`）自身 RSS 峰值从约 **112 MiB 降到 62 MiB**（约 -44%），因为作用域 drop 会及时释放编译过程中产生的大量临时字符串/数组/记录。
- B5 前端耗时约 **2.1×**（0.13 s → 0.28 s），生成的 C 变大（约 1.52 MiB），`cc -O2` 时间/内存也相应上升；完整自举检查从 15.8 s 到 24.0 s。
- B5 的运行时释放验证（非编译器）：顺序调用 1 次与 10 次分配 1024B 字符串的递归 churn 函数，峰值 RSS 分别约 **6.79 MiB** 与 **6.92 MiB**（基本不随调用次数线性增长），说明作用域释放确实回收了堆对象。
- B5→B6（完成 8 项语法补齐后）：前端 `emit-c` 耗时约 **0.41 s**（较 B5 的 0.28 s 约 +46%），RSS 峰值约 **65 MiB**（较 B5 的 62 MiB 约 +5%），主要来自更大的 Prelude、更多标准库/类型类/语法检查与 typed compiler 核心；生成 C 约 1.95 MiB，`cc -O2` 约 10.6 s / 335 MiB。
- `vn.py check-selfhost` 总耗时增长到约 **52–57 s**，主要是测试数由 37 增至 58、两轮重新编译/运行且 C 文件更大；峰值 RSS 与 `cc` 持平（约 335 MiB）。


#### 第十五阶段：类型类约束 + 运算符/字面量重载 + HKT + 单态化

实现多约束/父类约束解析、`TyApp` 高阶 kind 类型、运算符与整数字面量按类型重载，
并在类型检查后对受约束泛型函数按调用点具体类型（`Mod`、`Maybe`、`List` 等）克隆
特化、静态解析实例方法；Prelude 补齐类型类与 `Int`/`Maybe`/`List` 实例。最终 seed
（同机实测，默认 8 组 split，`TMPDIR` 指向磁盘缓存目录）：

| 场景 | 耗时 | RSS 峰值 |
|---|---:|---:|
| 默认 `vuna-seed emit-c packages/compiler/apps/Main.vuna -o <dir>`（8 组） | **0.627–0.633 s** | **36.6 MiB**（36,620–36,924 KiB） |
| 默认 `vuna-seed build packages/compiler/apps/Main.vuna -o <out>`（8 组 + cc） | **3.19–3.29 s** | **114.4 MiB**（114,440–114,792 KiB，含 `cc` 子进程） |

规模与测试：

| 项 | 数值 |
|---|---:|
| `packages/compiler/apps/Main.vuna` | 7,243 行 |
| 编译器子模块（Ast/Lexer/Parser/State/Util） | 166 / 613 / 2,255 / 49 / 150 行 |
| `packages/prelude/lib/Prelude.vuna` | 426 行 |
| `seed/c/vuna-seed.c` | 121,681 行 / 2,979,725 B |
| seed 二进制（`cc -O2`） | 1,665,840 B |
| 测试数 | 60（正例 + 负例 + 运行时错误 + 包） |
| vuna bench 对照 golden | **93/93 pass** |

新增 bench 运行时间（`run_bench.py` 默认 8 组 `ct`/`rt`）：`t9/class_num` 编译 0.60 s /
运行 0.09 s（golden `213227`）；`t9/class_hkt` 编译 0.63 s / 运行 0.44 s（golden
`400008600000`）；`t9/classes` 运行 0.05 s。`vn.py check-selfhost` 通过（单文件 C 固定点、
默认 8 组 split C 固定点、seed1/seed2 各 **60/60 passed**）。

#### 第十六阶段：0.2 正式化与测试运行器优化

前端加入 `$` 应用链、`do` 块脱糖、`export module ... as` 后，自举编译器性能与此前
基本持平：默认 8 组 `emit-c packages/compiler/apps/Main.vuna` 为 **0.61–0.64 s** / RSS 约
**37 MiB**，默认 `build` 约 **3.30 s** / RSS 约 **117 MiB**。

测试运行器此前顺序执行 62 项测试，总耗时约 **20.8 s**，其中每个可运行用例约
0.55–0.61 s，约 90% 花在重复编译 `runtime/vn_rt.c`（`cc -O2` 约 0.48 s/次）。
现在：

- 编译器 CLI 增加 `--runtime-obj <path>`，`build` 可链接预编译的 runtime 对象；
- `scripts/vn.py test` 启动时预编译一次 `runtime/vn_rt.c` 为 `vn_rt.o`，所有用例复用；
- `scripts/vn.py test` 增加 `--jobs N`，默认 `min(8, CPU 数)` 线程池并行执行，并按原顺序
  汇总输出。

同时将提交的自举锚点从单文件 `seed/c/vuna-seed.c` 改为默认 `--split 8` 生成的
8 组切片 `seed/c/vn_split.h` + `vn_0.c`…`vn_7.c`；`scripts/vn.py build-seed` 通过
共享的 `scripts/vn.py compile-split-c` 并行编译 8 个单元与 runtime 对象。
`vn.py update-seed` 与 `vn.py check-selfhost` 校验 8 组 split C 固定点，同时仍比较 `--split 0` 单文件发射的
C 固定点（不编译单文件 C）。

实测（62/62 passed）：

| 场景 | 耗时 |
|---|---:|
| 优化前 `scripts/vn.py test` 顺序执行（每例重编 runtime） | **约 20.8 s** |
| 优化后 `--jobs 1`（复用 runtime，串行） | **约 5.0–5.5 s** |
| 优化后默认并行（`--jobs 8`） | **约 1.6–1.7 s** |
| `scripts/vn.py build-seed`（单文件锚点，优化前） | **约 12.5 s** |
| `scripts/vn.py build-seed`（8 组 split 锚点并行编译） | **约 2.26 s** |
| `./scripts/vn.py test` 默认（构建 8 组 split seed + 并行测试） | **约 3.9 s** |
| `scripts/vn.py update-seed`（两阶段引导 + 固定点） | **约 9.9 s** |
| `scripts/vn.py check-selfhost`（固定点 + 两轮 62 项测试） | **约 10.3 s** |

单个可运行用例在预编译 runtime 后由约 0.56 s 降至约 0.08 s（前端约 0.04 s +
链接小 C 约 0.04 s）；负例仍只经过前端检查，约 0.034 s/项。

#### 第十七阶段：正确性修复与 typed 状态 / 泛型容器 / 约束值特化

本阶段包含：分支局部索引 `case` 精化、互递归终止检查、typed `Counters`/`RootPaths`
状态记录、泛型 `Array a` / `Map String v` scheme、类型检查期数字字面量变量与
`FromInt` 校验、带约束顶层无参值按使用点单态化。

同机测得（默认 8 组 split，`fork/exec + wait4`，3 次范围；`scripts/vn.py test` 含并行测试）：

| 场景 | 旧基线 `a051f8e` | 中间实现（优化前） | 本轮最终 |
|---|---:|---:|---:|
| 默认 `emit-c packages/compiler/apps/Main.vuna` | 0.635–0.642 s / 36.4–36.6 MiB | 0.779–0.801 s / 37.5–37.8 MiB | **0.641–0.645 s / 37.2–37.3 MiB** |
| 默认 `build packages/compiler/apps/Main.vuna` | 3.188–3.303 s / 113.9–114.1 MiB | 3.418–3.443 s / 115.9–116.4 MiB | **3.279–3.297 s / 115.7–116.3 MiB** |
| `scripts/vn.py test`（并行） | — | 3.985–3.992 s | **3.996–4.041 s（71/71）** |
| `scripts/vn.py check-selfhost` | — | 11.379–11.387 s | **10.796–10.897 s（71/71）** |
| `seed/c` split C 大小 | 3,005,368 B / 122,160 行 | 3,054,933 B / 124,168 行 | **3,055,966 B / 124,200 行** |

观察与优化：

- 初版互递归终止检查对模块内**全部函数**构建调用图并逐函数做 DFS 可达性/SCC，
  导致前端 `emit-c` 从约 0.64 s 回退到约 0.79 s（约 **+24%**）。将调用图限制到
  真正需要终止检查的函数（带签名或实例方法 `fiCheck == 1`）后，耗时恢复到约
  0.64 s，仅比旧基线高约 **0.8%**；RSS 约 +2.2%（37.27 vs 36.4–36.6 MiB），
  来自新增的字面量变量集合、typed 状态 record 更新与额外检查路径。
- `build` 端到端墙钟仅 +0.0–+0.1 s（相对旧基线约 +1–3%），且主要仍由 8 路并行
  `cc -O2` 支配；`vn.py check-selfhost` 的 10.8 s 比上一阶段实测的约 11.2 s 还略低
  （并行编译噪声范围内），新增测试未造成明显开销。
- 新增 `scripts/vn.py perf`，后续每个阶段可直接复现 `emit-c` / `build` /
  `scripts/vn.py test` / `vn.py check-selfhost` / 生成 C 规模的时间与 RSS 基线：
  `./scripts/vn.py perf [--runs 3] [--only emit|build|tests|selfhost|size]`。

#### check 命令与 check / emit-c 性能对比

编译器 CLI 新增 lint 风格的 `check <file|dir>`：只执行 load / resolve / 类型效应 QTT
检查（包含依赖闭包，不要求入口 `main`，不生成 C、不调用 `cc`），目录模式递归扫描
所有 `.vuna` 并以规范模块名加载。同机实测（5 次范围，`fork/exec + wait4`，取运行前后
计时；`check` 输出重定向到 `/dev/null`）：

| 场景 | 耗时 | RSS 峰值 |
|---|---:|---:|
| `check packages/compiler/apps/Main.vuna --root packages/compiler`（入口闭包，35 模块） | **0.578–0.598 s**（avg 0.586） | **29.4–29.5 MiB**（avg 29.5） |
| `check packages/compiler --root packages/compiler`（目录全量，34 目标文件 / 35 模块） | **0.586–0.600 s**（avg 0.593） | **29.3–29.6 MiB**（avg 29.4） |
| `emit-c packages/compiler/apps/Main.vuna` 默认 split 8 | **0.667–0.687 s**（avg 0.676） | **35.8–35.9 MiB**（avg 35.8） |
| `emit-c packages/compiler/apps/Main.vuna --split 0` | **0.665–0.684 s**（avg 0.674） | **35.5–36.0 MiB**（avg 35.8） |
| `check packages/compiler-codegen/tests/run/hello.vuna` | **0.039–0.043 s**（avg 0.042） | **8.8 MiB** |
| `emit-c packages/compiler-codegen/tests/run/hello.vuna --split 0` | **0.038–0.041 s**（avg 0.039） | **8.8 MiB** |

观察：

- 在完整编译器闭包上，`check` 比默认 `emit-c` 快约 **0.09 s（约 13%）**，RSS 低约
  **6.3 MiB（约 18%）**；差异来自省去单态化/可达性裁剪/切分分组与 C 文本生成，
  而前端解析、名字解析与类型/效应/QTT 检查占两者共同开销的绝大部分。
- 目录 `check` 与单文件 `check` 耗时几乎一致（差约 0.007 s），目录扫描（`find | sort`）
  开销很小；目录全量只是多了未被任何入口 import 的模块覆盖能力。
- 小文件（`01_hello.vuna`）上两者都约 0.04 s，主要由隐式加载 Prelude 与前端解析决定，
  codegen 增量可忽略。
- 可通过 `./scripts/vn.py perf --only check` 复现 `check` 文件/目录场景。

## 复现方式

```console
TMPDIR=/path/on/disk ./scripts/vn.py check-selfhost
./scripts/vn.py update-seed

# 粗粒度切分 C（实验）
./seed/bin/vuna-seed build packages/compiler/apps/Main.vuna -o /tmp/seed-split \
  --root packages/compiler --prelude packages/prelude/lib/Prelude.vuna --split 4
./seed/bin/vuna-seed emit-c packages/compiler/apps/Main.vuna -o /tmp/split-c \
  --root packages/compiler --prelude packages/prelude/lib/Prelude.vuna --split 4
```

自举 C 固定点（seed1/seed2 生成的 C 逐字节一致）、默认 8 组 split 固定点与 **71/71**
测试均通过。
