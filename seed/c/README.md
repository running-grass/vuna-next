# seed/c

自举 C 产物目录（不使用 `bootstrap.lock`）。

- `vn_split.h` + `vn_0.c` … `vn_7.c`：当前自举编译器源码
  `bootstrap/apps/Main.vuna` 按默认 8 组 split 生成的 C，直接提交到 git；
  它们构成唯一自举锚点。
- 构建 seed 二进制：`./scripts/vn.py build-seed`
  （通过共享的 `compile-split-c` 并行 `cc -O2 -c` 这 8 个单元与
  `runtime/vn_rt.c`，再链接为 `seed/bin/vuna-seed`）。
- 修改编译器源码后更新生成的 C：`./scripts/vn.py update-seed`
  （用当前 seed 重生成 C 并校验 8 组 split 与单文件发射的 C 固定点）。
- 完整自举检查：`./scripts/vn.py check-selfhost`
  （校验提交锚点、split/单文件 C 固定点 + seed1/seed2 跑全部测试）。
