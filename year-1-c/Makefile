# Simple Makefile to build all C programs in the repository

# Compiler and flags
CC := gcc
CFLAGS := -Wall -Wextra -std=c11 -g

# Find all .c source files recursively
SRC := $(shell find . -name "*.c" -not -path "./.git/*")

# Generate corresponding .exe targets (Windows) or no extension (Unix)
OBJ := $(SRC:.c=.exe)

# Default target builds everything
all: $(OBJ)

# Pattern rule to compile each .c to .exe
%.exe: %.c
	$(CC) $(CFLAGS) $< -o $@

# Clean generated executables
clean:
	rm -f $(OBJ)

.PHONY: all clean
