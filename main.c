#include <stdbool.h>
#include <stdio.h>

#define AREA_X 10
#define AREA_Y 10


char x = 'X';


int coord_X = 0;
int coord_Y = 0;

void fillArray(char Array[AREA_X][AREA_Y]);
int getDirection(int* coordY, int* coordX);

int main(void) {

    char area[AREA_X][AREA_Y];

    fillArray(area);

    for (int i = 0; i < AREA_X; i++) {
        for ( int j = 0; j < AREA_Y; j++) {
            if (i == coord_Y && j == coord_X) {
                printf("&");
                continue;
            }
            printf("%c", area[i][j]);
        }
        printf("\n");
    }

    while (true) {
        getDirection(&coord_X, &coord_Y);

        for (int i = 0; i < AREA_X; i++) {
            for ( int j = 0; j < AREA_Y; j++) {
                if (j == coord_Y && i == coord_X) {
                    printf("&");
                    continue;
                }
                printf("%c", area[i][j]);
            }
            printf("\n");
        }
        printf("Your current coordinates are: X = %d Y = %d \n", coord_X, coord_Y);
    }

    return 0;
}

void fillArray(char Array[AREA_X][AREA_Y]) {
    int size_x = AREA_X;
    int size_y = AREA_Y;

    for (int i = 0; i < size_x; i++) {
        for (int j = 0; j < size_y; j++) {
            Array[i][j] = 'X';
        }
    }
}

int getDirection(int* coordY, int* coordX) {

    printf("Which direction to go? (U)p, (D)own, (L)eft or (R)ight? \n");
    char input;
    scanf(" %c", &input);


    /*
    do {
        scanf("%c", &input);
    } while (input != 'U' && 'D' && 'L' && 'R');
    */

    switch (input) {
        case 'U':
            printf("Going up!");
            if (*coordY > 0) {
                *coordY = *coordY - 1;
            } else {
                break;
            }
        case 'D':
            if (*coordY < AREA_Y) {
                *coordY = *coordY + 1;
            } else {
                break;
            }
            break;
        case 'L': //
            if (*coordX > 0) {
                *coordX = *coordX - 1;
            } else {
                break;
            }
            break;
        case 'R':
            if (*coordX < AREA_X) {
                *coordX = *coordX + 1;
            } else {
                break;
            }
            break;
        default:
            break;
    }

    return 0;
}