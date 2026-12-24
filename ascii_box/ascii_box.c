#include <stdio.h>
#include <stdlib.h>

void print_box(int width, int height) {
    for(int r = 1; r <= height; r++) {
        for(int c = 1; c <= width; c++) {
            
            //Handle corners
            if((r == 1 && c == 1) || 
            (r == height && c == 1) ||
            (r == 1 && c == width) ||
            (r == height && c == width)) {
                printf("+");
            } else if(r == 1 || r == height) { //Horizontal lines
                printf("-");
            } else if(c == 1 || c == width) { //Vertical lines
                printf("|");
            } else {
                printf(" ");
            }
        }
        printf("\n");
    }
}

int main(int argc, char *argv[]) {
    if(argc != 3) {
        printf("Usage: ./ascii_box width height\n");
        return 1;
    } 
    int width = atoi(argv[1]);
    int height = atoi(argv[2]);
    if(width < 2 || height < 2) {
        printf("Usage: ./ascii_box width height\n");
        return 1;
    }
    print_box(width, height);

    return 0;
}