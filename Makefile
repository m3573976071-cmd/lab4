CC = gcc
CFLAGS = -Iincludes -Wall
LDFLAGS = -lsqlite3

all:
	mkdir -p bin build
	$(CC) src/*.c -o bin/countryapp $(CFLAGS) $(LDFLAGS)

clean:
	rm -rf build bin