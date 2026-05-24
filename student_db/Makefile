CC = gcc

CFLAGS = -Iinclude

DEBUG_FLAGS = -g
RELEASE_FLAGS = -O2

SRC = $(wildcard src/*.c)

OBJ = $(patsubst src/%.c, build/%.o, $(SRC))

all: debug

debug: CFLAGS += $(DEBUG_FLAGS)
debug: directories bin/add_student bin/search_student bin/display_student

release: CFLAGS += $(RELEASE_FLAGS)
release: directories bin/add_student bin/search_student bin/display_student

directories:
	mkdir -p build bin

build/%.o: src/%.c
	$(CC) $(CFLAGS) -MMD -c $< -o $@

bin/add_student: $(OBJ) apps/add_main.c
	$(CC) $(CFLAGS) $^ -o $@

bin/search_student: $(OBJ) apps/search_main.c
	$(CC) $(CFLAGS) $^ -o $@

bin/display_student: $(OBJ) apps/display_main.c
	$(CC) $(CFLAGS) $^ -o $@

run:
	./bin/display_student

clean:
	rm -rf build/*.o build/*.d bin/*

-include build/*.d
