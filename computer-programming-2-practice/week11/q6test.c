#include <stdio.h>
#define ROW 3
#define COL 5

int main(void) {
    int a[ROW][COL] = { {1, 2, 3, 4, 5},
                        {6, 7, 8, 9, 10},
                        {11, 12, 13, 14, 15} };
    int b[COL][ROW];

    for (int i = 0; i < ROW; i++)
        for (int j = 0; j < COL; j++)
            b[j][i] = a[i][j];

    for (int i = 0; i < COL; i++) {
        for (int j = 0; j < ROW; j++) {
            printf("%3d", b[i][j]);
        }
        printf("\n");
    }
}