//Written by Hadi
//25/12/2026
//East.
#include <stdio.h>
#include <stdlib.h>

#define MAX_SIZE 1000

//PARAMS:
//char: letter to be shifted
//int: the amount of shift
//RETURNS: new letter after shift
char shift_letter(char letter, int amount) {
    int index = 0;
    char letter_case = '!';

    //Determine if the letter is an upper or lower case;
    if(letter >= 'a' && letter <= 'z') {
        letter_case = 'a';
    } else if(letter >= 'A' && letter <= 'Z') {
        letter_case = 'A';
    } else {
        return letter;
    }

    //Finds the letter's index relative to the alphabet
    index = letter - letter_case;
    //Makes the move and wrap around the alphabet
    index = (index + amount) % 26;
    //Gets the new letter
    if(index < 0) {
        index += 26;
    }
    letter = index + letter_case;

    return letter;
}

//Traverses the whole string and changes each alphabet
void shift_string(char string[MAX_SIZE], int amount) {
    int i = 0;
    while(string[i] != '\0' && string[i] != '\n') {
        string[i] = shift_letter(string[i], amount);
        i++;
    }
}

//Main funciton
int main(int argc, char *argv[]) {
    if(argc != 2) {
        printf("Usage: ./caeser shift\n");
        return 1;
    }

    char string[MAX_SIZE];
    while(fgets(string, MAX_SIZE, stdin) != NULL){
        shift_string(string, atoi(argv[1]));
        printf("%s", string);
    }

    return 0;
}