CC ?= gcc
CFLAGS ?= -O2 -Wall -Wextra

build/zelda2-hello: src/main.c
	mkdir -p build
	$(CC) $(CFLAGS) -o $@ $<

test: build/zelda2-hello
	./build/zelda2-hello

clean:
	rm -rf build
