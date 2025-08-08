CC = gcc
CFLAGS = -Wall -Wextra -Iinclude -g
SRC = src/lista.c src/fila.c src/pilha.c src/arvore.c src/simulador.c main.c
OBJ = $(SRC:.c=.o)
TARGET = simulador

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJ) $(TARGET)

.PHONY: all clean
