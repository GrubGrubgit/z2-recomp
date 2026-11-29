CC ?= gcc
CFLAGS ?= -O2 -Wall -Wextra

build/z2-hello: src/main.c
	mkdir -p build
	$(CC) $(CFLAGS) -o $@ $<

test: build/z2-hello
	./build/z2-hello

clean:
	rm -rf build
