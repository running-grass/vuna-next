# vuna-next

从零尝试实现 vuna 编译器的实验仓库。

目标：参考 vuna 当前前端语法，实现 **Koka 式效应系统 + Idris2 式依赖类型 / QTT**，
最终自举，使用原生 native 后端，无 tracing GC。

当前状态：**B0 引导编译器**（Python 编写的 stage0，把 Bootstrap vuna 子集编译为 C
再调用 `cc`）。详细规范、语法子集、运行时模型与路线图见
[docs/bootstrap.md](docs/bootstrap.md)。

## 上手

```console
./stage0/vn0 run examples/hello.vuna
./stage0/vn0 build examples/hello.vuna -o /tmp/hello
python3 tests/run.py
```

## 目录

```text
stage0/             Python 引导编译器（vn0）与最小 C 运行时
prelude/            隐式导入的 Prelude
examples/           示例
tests/              测试用例与测试运行器
seed/c/             自举 C 产物（B1 起提交）
docs/               设计与规范文档
```

## 路线

- **B0（当前）**：Python stage0 → C → cc，Bootstrap 子集，最小运行时（无 GC）
- **B1**：用 Bootstrap 子集重写编译器并自举；生成的 C 提交到 `seed/c/`
- **B2**：真实类型检查
- **B3**：Koka 式效应系统
- **B4**：Idris2 式 QTT + 依赖类型
- **B5**：QTT 线性所有权 + Perceus RC（无 GC）
- **B6**：vuna-next 重写编译器、切换锚点、补全前端语法与标准库
