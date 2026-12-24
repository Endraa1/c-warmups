CC = gcc
CFLAGS = -Wall -Wextra -g -fsanitize=address

reverse_words: reverse_words.c
	$(CC) $(CFLAGS) reverse_words.c -o reverse_words

clean:
	rm -f reverse_words