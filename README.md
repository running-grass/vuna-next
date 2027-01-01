# vuna-next

从零尝试实现 vuna 编译器的实验仓库。

目标：参考 vuna 当前前端语法，实现 **Koka 式效应系统 + Idris2 式依赖类型 / QTT**，
最终自举，使用原生 native 后端，无 tracing GC。

当前状态：**B1 已自举**。`stage0/` 是 Python 引导编译器；`bootstrap/apps/Main.vuna`
是用 Bootstrap vuna 子集写的自举编译器，生成 C 提交在 `seed/c/vuna-seed.c`
（不使用 `bootstrap.lock`）。详细规范、语法子集、运行时模型与路线图见
[docs/bootstrap.md](docs/bootstrap.md)。

## 上手

```console
./stage0/vn0 run examples/hello.vuna
python3 tests/run.py                 # stage0 编译器跑测试
./scripts/check-selfhost.sh          # 自举固定点 + seed 编译器跑测试
./scripts/update-seed.sh             # 源码有改动后更新 seed/c/vuna-seed.c
```

## 目录

```text
stage0/             Python 引导编译器（vn0）与最小 C 运行时
bootstrap/          自举编译器源码（Bootstrap vuna 子集）
prelude/            隐式导入的 Prelude
examples/           示例
tests/              测试用例与测试运行器
seed/c/             自举 C 产物（vuna-seed.c，提交进 git）
scripts/            构建 / 更新 seed 与自举检查脚本
docs/               设计与规范文档
```

## 路线

- **B0（已完成）**：Python stage0 → C → cc，Bootstrap 子集，最小运行时（无 GC）
- **B1（已完成）**：Bootstrap 子集自写编译器并自举；生成的 C 提交到 `seed/c/vuna-seed.c`
- **B2（下一步）**：真实类型检查
- **B3**：Koka 式效应系统
- **B4**：Idris2 式 QTT + 依赖类型
- **B5**：QTT 线性所有权 + Perceus RC（无 GC）
- **B6**：vuna-next 重写编译器、切换锚点、补全前端语法与标准库
