# 性能与内存基线（B4 / B5 / B6）

测试环境：AMD Ryzen 7 8745HS（12 个可用核），单线程编译器，`cc -O2 -std=gnu11 -w`。  
计时与峰值 RSS 通过 `fork/exec + wait4` 测量子进程（`ru_maxrss`，Linux 单位为 KiB）；每个场景跑 3 次取范围。  
（本次测量会话中 `/tmp` 有临时配额问题，`cc` 的 `TMPDIR` 指向了磁盘缓存目录，不影响代码或编译器逻辑。）

## 自举编译器耗时与 RSS 峰值

| 场景 | B4 耗时 | B4 RSS 峰值 | B5 耗时 | B5 RSS 峰值 | B6 耗时 | B6 RSS 峰值 |
|---|---:|---:|---:|---:|---:|---:|
| `vuna-seed emit-c bootstrap/apps/Main.vuna`（解析 + 类型/效应/QTT 检查 + 代码生成） | **0.13 s**（0.132–0.134） | **112 MiB**（112,020–112,148 KiB） | **0.28 s**（0.274–0.282） | **62 MiB**（62,944–63,160 KiB） | **0.41 s**（0.406–0.424） | **65 MiB**（66,592–66,820 KiB） |
| 完整编译编译器二进制（`vuna-seed build ...`，含 `cc -O2`） | **4.1 s**（4.05–4.27） | **221 MiB**（226,540–226,764 KiB，主要来自 cc） | **7.2 s**（7.18–7.23） | **327 MiB**（334,380–334,548 KiB，主要来自 cc） | **10.6 s**（10.364–11.044） | **335 MiB**（342,596–342,944 KiB，主要来自 cc） |
| 仅 `cc -O2 seed/c/vuna-seed.c runtime/vn_rt.c` | **3.9 s**（3.78–4.00） | **222 MiB**（226,716–226,916 KiB） | **6.9 s**（6.85–6.94） | **327 MiB**（334,528–334,836 KiB） | **10.6 s**（10.501–10.849） | **335 MiB**（342,364–342,736 KiB） |
| `scripts/check-selfhost.sh`（seed 构建 + C 固定点 + 两轮测试） | **15.8 s** | **221 MiB**（226,556 KiB） | **24.0 s** | **326 MiB**（334,212 KiB） | **52–57 s**（3 次：56.998 / 56.525 / 48.690） | **335 MiB**（342,636–342,880 KiB） |

B6 测量使用完成 1–8 语法补齐后的当前阶段编译器（包含嵌套块注释、三引号字符串、
backtick 中缀、`where`、自定义运算符/fixity、class/instance/deriving、命名字段、括号
内布局、impossible/guards/类型标注、effect 参数与一等 handler、Char/Float、类型别名/
Sigma/等式/Plus 归约以及扩充后的 Prelude）；每项测 3 次，`check-selfhost.sh` 每轮均包含
58 个测试 × seed1/seed2 两遍。

规模变化：

| 文件 | B4 | B5 | B6 |
|---|---:|---:|---:|
| `bootstrap/apps/Main.vuna` | 221,883 B（~217 KiB，6599 行） | 222,527 B（~217 KiB，6600 行） | 284,945 B（~278 KiB，8125 行） |
| `prelude/Prelude.vuna` | 92 行 | 92 行 | 8,068 B（314 行） |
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
| `vuna-seed emit-c bootstrap/apps/Main.vuna` | **0.52 s**（0.521–0.523） | **40 MiB**（40,976–41,016 KiB） |
| 仅 `cc -O2 seed/c/vuna-seed.c runtime/vn_rt.c -lm` | **10.5 s**（10.510–10.565） | **389 MiB**（397,928–398,276 KiB） |

`check-selfhost.sh` 通过（C 固定点一致，seed1/seed2 各 **59/59 passed**）；
vuna bench 程序对照 golden 通过 **91/93**（仅剩 `class_num`、`class_hkt` 的完整
类型类/运算符重载/HKT 字典支持未实现）。

#### 第十三阶段：helper 分层 + 可达性裁剪（DCE）+ 源码渐进切分

在把纯 bench 兼容字符串/列表 helper 移到 `lib/Base/Compat.vuna`、为 `emit` 加入从
`main` 出发的可达性裁剪（只生成可达函数/值/lambda）并拆分编译器源码模块后测得
（同机，3/2 次范围）：

| 场景 | 耗时 | RSS 峰值 |
|---|---:|---:|
| `vuna-seed emit-c bootstrap/apps/Main.vuna` | **0.52 s**（0.514–0.529） | **31 MiB**（31,844–32,036 KiB） |
| 仅 `cc -O2 seed/c/vuna-seed.c runtime/vn_rt.c -lm` | **10.71 s**（10.713–10.719） | **401,408–401,416 KiB**（约 392 MiB） |

规模变化：

| 项 | 第十二阶段 | 第十三阶段 |
|---|---:|---:|
| `bootstrap/apps/Main.vuna` | 8,905 行 / 约 320 KiB | 5,944 行 / 约 215 KiB |
| `bootstrap/apps/Compiler/*.vuna` | - | 5 模块共 3,180 行（Ast 165 / Util 150 / State 49 / Lexer 613 / Parser 2,203） |
| `prelude/Prelude.vuna` | 514 行 | 343 行 |
| `lib/Base/Compat.vuna` | - | 171 行 |
| 生成 C `seed/c/vuna-seed.c` | 110,466 行 / 2,678,302 B | 104,695 行 / 2,553,029 B |
| 生成 C 中 `static Val fn_*` | 1,966 | 1,766 |

观察：

- Prelude 精简 + DCE 使前端 `emit-c` 的 RSS 从约 40 MiB 降到约 31 MiB，生成 C 行数
  减少约 5.2%；但 `cc -O2` 耗时仍约 10.7 s（仍受单个 ~10.5 万行 C 翻译单元的优化/寄存器
  分配支配），因此进一步降低编译墙钟/内存需要后续**生成 C 按粗粒度模块/编译单元切分
  并行编译**，而不是只靠函数级裁剪。
- 编译器源码切分后生成 C 的固定点保持一致；`update-seed.sh` 已支持两阶段引导以
  适应 codegen 输出变化。

观察：

- B5 前端（`emit-c`）自身 RSS 峰值从约 **112 MiB 降到 62 MiB**（约 -44%），因为作用域 drop 会及时释放编译过程中产生的大量临时字符串/数组/记录。
- B5 前端耗时约 **2.1×**（0.13 s → 0.28 s），生成的 C 变大（约 1.52 MiB），`cc -O2` 时间/内存也相应上升；完整自举检查从 15.8 s 到 24.0 s。
- B5 的运行时释放验证（非编译器）：顺序调用 1 次与 10 次分配 1024B 字符串的递归 churn 函数，峰值 RSS 分别约 **6.79 MiB** 与 **6.92 MiB**（基本不随调用次数线性增长），说明作用域释放确实回收了堆对象。
- B5→B6（完成 8 项语法补齐后）：前端 `emit-c` 耗时约 **0.41 s**（较 B5 的 0.28 s 约 +46%），RSS 峰值约 **65 MiB**（较 B5 的 62 MiB 约 +5%），主要来自更大的 Prelude、更多标准库/类型类/语法检查与 typed compiler 核心；生成 C 约 1.95 MiB，`cc -O2` 约 10.6 s / 335 MiB。
- `check-selfhost.sh` 总耗时增长到约 **52–57 s**，主要是测试数由 37 增至 58、两轮重新编译/运行且 C 文件更大；峰值 RSS 与 `cc` 持平（约 335 MiB）。

## 复现方式

```console
TMPDIR=/path/on/disk ./scripts/check-selfhost.sh
./scripts/update-seed.sh
```

自举 C 固定点（seed1/seed2 生成的 C 逐字节一致）与 59/59 测试均通过。
