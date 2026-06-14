	CC=gcc

CFLAGS=-Wall -O2

SRC=src/*.c

TARGET=columnstore

all:
	gcc $(SRC) -o $(TARGET) $(CFLAGS)

clean:
	rm -f $(TARGET)
