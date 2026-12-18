FILES = test.c ../src/internal/dinamic_memory.c ../src/internal/ivector.c ../src/physic/objects.c ../src/globals.c

RAYLIB   ?=   ../src/raylib/
INTERNAL ?= ../src/internal

RAYLIB_LIB = -I$(RAYLIB) -L$(RAYLIB) \
             -lraylib -lGL -lm -lpthread -ldl -lrt -lX11


all:
	tcc -Wall -o test $(FILES) $(RAYLIB_LIB) -I ../src/internal -I ../src/physic -run
