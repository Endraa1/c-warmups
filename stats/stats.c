//A simple program to get stats from number.
//I mainly made this program to finally start using github.
//Nothing fancy, just to kickstart my progress.
//Hadi
//Endraa1, 19/12/2026
#include <stdio.h>
#include <limits.h>

int main(void) {

    int num;
    int count = 0;

    int min = INT_MAX;
    int max = INT_MIN;

    int sum = 0;
    while(scanf("%d", &num) == 1) {
        count++;
        sum += num;

        if(num < min) {
            min = num;
        }

        if(num > max) {
            max = num;
        }
    }

    if(count == 0) {
        printf("No numbers entered.\n");
        return 0;
    }
    printf("Count: %d\n", count);
    printf("Min: %d\n", min);
    printf("Max: %d\n", max);

    double avg = (double)sum / count;
    printf("Average: %.2f\n", avg);
    return 0;
}