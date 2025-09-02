CC=gcc
CFLAGS=-m32 -g -fno-stack-protector -no-pie

all: memory2 point vuln

memory2: memory2.c
	$(CC) $(CFLAGS) -o memory2 memory2.c

point: point.c
	$(CC) $(CFLAGS) -o point point.c

vuln: vuln.c
	$(CC) $(CFLAGS) -z execstack -o vuln vuln.c

clean:
	rm -f memory2 point vuln
