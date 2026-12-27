# C 语言

C 语言入门笔记和代码练习。

## 内容

- [hello.c](hello.c)：第一个 C 程序
- [笔记：数组长度与字符串长度](笔记/01-数组长度与字符串长度.md)

## 编译与运行

Windows 的 MSYS2 UCRT64 终端里：

```bash
gcc -std=c11 -Wall -Wextra hello.c -o hello -lm
./hello.exe
```

Linux / macOS：

```bash
gcc -std=c11 -Wall -Wextra hello.c -o hello -lm
./hello
```
