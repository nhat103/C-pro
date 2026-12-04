CC = gcc
CFLAGS = -Wall -Wextra

SRC = src

VPATH = $(SRC)

all: $(EXEC)

main: main.o rng.o 

run: main
	@./main

debug: CFLAFS += -g -O0

debug: main
	@gdb ./main

watch:
	@find $(SRC) type f | entr -c make run
clean:
	@$(RM) main *.o

.PHONY: all run clean
