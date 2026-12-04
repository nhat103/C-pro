CC = gcc
CFLAGS = -Wall -Wextra -std=c23 -pedantic

all: main

run: main
	@./main

debug: CFLAGS += -g -O0

debug: main
	@gdb ./main

clean:
	@$(RM) main

.PHONY: all run clean
