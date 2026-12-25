#include <stdio.h>
#include <time.h>
#include <stdlib.h>

void game_loop() {
    srand(time(NULL));
    int count = 1;
    int computer_num = (rand() % 100) + 1;
    int guess = 0;

    printf("Guess (1-100): ");
    while(scanf("%d", &guess) == 1 && guess != computer_num) {
        count++;
        if(guess < computer_num) {
            printf("Too low\n");
        } else if(guess > computer_num) {
            printf("Too high\n");
        }
        printf("Guess (1-100): ");
    }

    if(guess == computer_num) {
        printf("Correct! You took %d guesses.\n", count);
    } else {
        printf("Wrong input.\n");
        return;
    }
    
}

int main(void) {
    game_loop();
}