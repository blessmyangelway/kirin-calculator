CC = clang
CFLAGS = -Wall -Wextra -std=c11 -O2
TARGET = kirin_calc
SRC = main.c calc.c

all: $(TARGET)

$(TARGET): $(SRC) calc.h
	$(CC) $(CFLAGS) -o $(TARGET) $(SRC) -lm

clean:
	rm -f $(TARGET)

.PHONY: all clean
