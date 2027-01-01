# vuna-next

从零尝试实现 vuna 编译器的实验仓库。

目标：参考 vuna 当前前端语法，实现 **Koka 式效应系统 + Idris2 式依赖类型 / QTT**，
最终自举，使用原生 native 后端，无 tracing GC。

当前状态：**B1 已自举**。编译器源码在 `bootstrap/apps/Main.vuna`（用 Bootstrap vuna
子集本身编写），自举产物 `seed/c/vuna-seed.c` 提交在 git（不使用 `bootstrap.lock`）。
B0 的 Python stage0 已在自举完成后从仓库删除（如需查看请翻 git 历史）。
详细规范、语法子集、运行时模型与路线图见 [docs/bootstrap.md](docs/bootstrap.md)。

## 上手

```console
./scripts/build-seed.sh              # 从 seed/c/vuna-seed.c 编译 seed/bin/vuna-seed
./scripts/check-selfhost.sh          # 自举：C 固定点 + seed 跑全部测试
python3 tests/run.py                 # 自动构建 seed 并跑测试
./scripts/update-seed.sh             # 源码改动后重生成并提交 seed/c/vuna-seed.c

./seed/bin/vuna-seed build examples/hello.vuna -o /tmp/hello
/tmp/hello
```

## 目录

```text
bootstrap/          自举编译器源码（Bootstrap vuna 子集）
runtime/            最小 C 运行时 vn_rt.h / vn_rt.c（无 GC，简单分配）
prelude/            隐式导入的 Prelude
examples/           示例
tests/              测试用例与测试运行器
seed/c/             自举 C 产物（vuna-seed.c，提交进 git）
scripts/            构建 / 更新 seed 与自举检查脚本
docs/               设计与规范文档
```

## 路线

- **B0（已完成，stage0 已删除）**：Python 引导编译器打通管线与运行时
- **B1（已完成）**：Bootstrap 子集自写编译器并自举；生成的 C 提交到
  `seed/c/vuna-seed.c`，生成 C 固定点
- **B2（下一步）**：真实类型检查
- **B3**：Koka 式效应系统
- **B4**：Idris2 式 QTT + 依赖类型
- **B5**：QTT 线性所有权 + Perceus RC（无 GC）
- **B6**：vuna-next 重写编译器、切换锚点、补全前端语法与标准库
