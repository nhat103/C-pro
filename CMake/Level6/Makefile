CC = gcc

CFLAGS = -Wall -Wextra
LDFLAGS = 

SRC = src
OBJ = obj

LIB_SRCS = $(wildcard $(SRC)/*/*.c)
LIB_OBJS = $(patsubst $(SRC)/%.c,$(OBJ)/%.o,$(LIB_SRCS))


all: main

main: $(OBJ)/main.o $(LIB_OBJS)
	$(CC) $(LDFLAGS) $^ -o $@


$(OBJ)/%.o: $(SRC)/%.c 
	@mkdir -p $(@D)
	$(CC) $(CFLAGS)  $< -c -o $@

run: main
	@./main

watch:
	@find $(SRC) -type f | entr -c make run

clean:
	@$(RM) -r main $(OBJ)

.PHONY: all run watch clean
