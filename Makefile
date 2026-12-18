

RAYLIB ?= src/raylib/
INTERNAL ?= src/internal

RAYLIB_LIB = -I$(RAYLIB) -L$(RAYLIB) \
             -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
FILES = main.c


all:
	tcc -o main $(FILES)  $(RAYLIB_LIB)

test:
	tcc -o test test.c -run
