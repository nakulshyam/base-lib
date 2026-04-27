CC = gcc

malloc: my_malloc.c
	$(CC) my_malloc.c -o mymalloc -Wall -Wextra -pedantic
dev:
	$(CC) -g -Wall -Wextra -pedantic my_malloc.c

