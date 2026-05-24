CC = gcc

CFLAGS = -Iinclude

DEBUG_FLAGS = -g
RELEASE_FLAGS = -O2

SRC = $(wildcard src/*.c)

OBJ = $(patsubst src/%.c, build/%.o, $(SRC))

COMMON_OBJ = $(filter-out build/myls.o build/mycat.o build/mycp.o, $(OBJ))

TARGETS = bin/myls bin/mycat bin/mycp

.PHONY: all clean install uninstall debug release package

all: debug

debug: CFLAGS += $(DEBUG_FLAGS)
debug: directories $(TARGETS)

release: CFLAGS += $(RELEASE_FLAGS)
release: directories $(TARGETS)

directories:
	mkdir -p build bin bin/installed

build/%.o: src/%.c
	$(CC) $(CFLAGS) -MMD -c $< -o $@

bin/myls: build/myls.o $(COMMON_OBJ)
	$(CC) $(CFLAGS) $^ -o $@

bin/mycat: build/mycat.o $(COMMON_OBJ)
	$(CC) $(CFLAGS) $^ -o $@

bin/mycp: build/mycp.o $(COMMON_OBJ)
	$(CC) $(CFLAGS) $^ -o $@

install:
	cp $(TARGETS) bin/installed/

uninstall:
	rm -f bin/installed/myls
	rm -f bin/installed/mycat
	rm -f bin/installed/mycp

package:
	tar --exclude=linux_tools.tar.gz -czf linux_tools.tar.gz .

clean:
	rm -rf build/*.o build/*.d bin/myls bin/mycat bin/mycp linux_tools.tar.gz

-include build/*.d
