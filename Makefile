CC=gcc
CFLAGS=-Wall -pthread

all: semaphore_demo

semaphore_demo: main.o semaphore.o
	$(CC) $(CFLAGS) -o semaphore_demo main.o semaphore.o

main.o: main.c semaphore.h
	$(CC) $(CFLAGS) -c main.c

semaphore.o: semaphore.c semaphore.h
	$(CC) $(CFLAGS) -c semaphore.c

clean:
	rm -f *.o semaphore_demo

