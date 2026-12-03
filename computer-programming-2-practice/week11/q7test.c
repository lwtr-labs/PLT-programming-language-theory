#include <stdio.h>
#define ROWS 8
#define COLS 16

void display(int list[ROWS][COLS], int row, int col);
void reflect(int list[ROWS][COLS], int row, int col);

int main(void) {
int image[ROWS][COLS] = { {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1},
                          {1,1,0,1,1,1,0,1,1,1,0,0,0,0,0,1},
                          {1,1,0,1,1,1,0,1,1,1,1,1,0,1,1,1},
                          {1,1,0,0,0,0,0,1,1,1,1,1,0,1,1,1},
                          {1,1,0,1,1,1,0,1,1,1,1,1,0,1,1,1},
                          {1,1,0,1,1,1,0,1,1,1,1,1,0,1,1,1},
                          {1,1,0,1,1,1,0,1,1,1,0,0,0,0,0,1},
                          {1,1,1,1,1,1,1,1,1,1,1,1,1,1,1,1} };

    display(image, ROWS, COLS);
    reflect(image, ROWS, COLS);
    display(image, ROWS, COLS);

    return 0;
}

void display(int list[ROWS][COLS], int row, int col) {
    for (int i = 0; i < row; i++) {
        for (int j = 0; j < col; j++)
            printf("%c", list[i][j] ? '-' : '@');
        printf("\n");
    }
}

void reflect(int list[ROWS][COLS], int row, int col) {
    for (int i = 0; i < row; i++)
        for (int j = 0; j < col; j++)
            list[i][j] = (list[i][j] ? 0 : 1);
}