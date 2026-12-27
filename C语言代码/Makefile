# 通用 C 语言 Makefile（MSYS2 UCRT64 + gcc）
# 用法：
#   make hello    -> 编译 hello.c 生成 hello.exe
#   make ex1      -> 编译 ex1.c 生成 ex1.exe
#   make clean    -> 删除本目录下的 .exe 和 .o 文件

CC      := gcc
CFLAGS  := -ggdb3 -O0 -std=c11 -Wall -Wextra
LDLIBS  := -lm

%: %.c
	$(CC) $(CFLAGS) $< -o $@ $(LDLIBS)

clean:
	rm -f *.exe *.o

.PHONY: clean
