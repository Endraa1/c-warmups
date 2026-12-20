CC = gcc
CFLAGS = -Wall -Wextra -g -fsanitize=address

stats: stats.c
	$(CC) $(CFLAGS) stats.c -o stats

clean:
	rm -f stats