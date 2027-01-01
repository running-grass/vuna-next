# seed/c

自举 C 产物目录（不使用 `bootstrap.lock`）。

- `vuna-seed.c`：当前自举编译器源码 `bootstrap/apps/Main.vuna` 生成的 C，
  直接提交到 git。
- 构建 seed 二进制：`scripts/build-seed.sh`
  （`cc -O2` 编译 `vuna-seed.c` + `stage0/runtime/vn_rt.c` → `seed/bin/vuna-seed`）。
- 修改编译器源码后更新生成的 C：`scripts/update-seed.sh`
  （用当前 seed 编译源码，重新生成 C 并校验 C 固定点；B1 已满足
  stage0 → seed1 → seed2 生成 C 一致）。
- 完整自举检查：`scripts/check-selfhost.sh`
  （C 固定点 + seed1/seed2 跑全部测试）。
