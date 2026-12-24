#include <stdio.h>
#include <string.h>

#define MAX_SIZE 1000

void strip_new_line(char sentence[MAX_SIZE]) {
    int length = strlen(sentence);

    for(int i = 0; i < length; i++) {
        if(sentence[i] == '\n') {
            sentence[i] = '\0';
            return;
        }
    }
}

void print_word(char sentence[MAX_SIZE], int start, int end) {
    for(int i = start; i <= end; i++) {
        printf("%c", sentence[i]);
    }
}

void print_reverse(char sentence[MAX_SIZE]) {
    strip_new_line(sentence);
    int length = strlen(sentence) - 1;
    int word_end = length;
    for(int i = length; i >= 0; i--) {
        if(sentence[i] == ' ') {
            print_word(sentence, i + 1, word_end);
            while(i > 0 && sentence[i-1] == ' ') {
                i--;
            }
            printf(" ");
            word_end = i - 1;
        } else if (i == 0) {
            print_word(sentence, i, word_end);
        }
    }
    printf("\n");
}

int main(void) {
    char string[MAX_SIZE];
    if(fgets(string, MAX_SIZE, stdin) == NULL) {
        return 0;
    }

    print_reverse(string);
    return 0;
}