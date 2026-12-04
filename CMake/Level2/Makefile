CC = gcc
CFLAGS = -Wall -Wextra -std=c23 -pedantic

all: main

run: main
	@./main

debug: CFLAFS += -g -O0

debug: main
	@gdb ./main

watch:
	@ls *.c | entr make run
clean:
	@$(RM) main

.PHONY: all run clean
