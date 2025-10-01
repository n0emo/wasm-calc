CC=clang
CFLAGS=--target=wasm32 -nostdlib -Oz -flto
LINK_FLAGS=-Wl,--lto-O3 -Wl,--no-entry -Wl,--export-all -Wl,--allow-undefined

.PHONY: default
default: app.wasm

web.o: web.c web.h
		$(CC) $(CFLAGS) -o web.o -c web.c

app.o: app.c web.h
		$(CC) $(CFLAGS) -o app.o -c app.c

app.wasm: app.o web.o
		$(CC) $(CFLAGS) -o app.wasm app.o web.o $(LINK_FLAGS)

.PHONY: clean
clean:
	rm -rfv *.o
