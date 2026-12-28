# C语言学习

C 语言学习工作区：笔记、练习代码和配置都放在这个文件夹里。

## 内容

- [hello.c](hello.c)：第一个 C 程序
- [fer1.c](fer1.c)：求 1~10 的偶数和与奇数和
- [fer2.c](fer2.c)：输入 3×4 二维数组，求最大值
- [fer3.c](fer3.c)：读取一行输入，写入 `demo.txt`
- [Makefile](Makefile)：`make fer1` / `make hello` / `make clean`
- [使用说明.md](使用说明.md)：VSCode、终端和上传命令说明
- [笔记：数组长度与字符串长度](笔记/01-数组长度与字符串长度.md)

## 终端里编译运行

VSCode 下方打开终端（默认是 MSYS2 UCRT64），并确认当前目录是 `C语言学习`：

```bash
make fer1       # 编译 fer1.c，生成 fer1.exe
./fer1.exe      # 运行
make fer3       # 编译 fer3.c
./fer3.exe      # 运行；输入一行后回车，会写入 demo.txt
cat demo.txt    # 查看文件内容
make clean      # 删除 .exe 和 .o
```

也可以直接用 `gcc`：

```bash
gcc -std=c11 -Wall -Wextra hello.c -o hello -lm
```

## 上传到 GitHub

Git 仓库根目录是上一级的 `CS学习专区`；从 `C语言学习` 目录里执行 git 命令会自动向上找到仓库：

```bash
git add .
git commit -m "更新 C 语言练习"
git push
```
