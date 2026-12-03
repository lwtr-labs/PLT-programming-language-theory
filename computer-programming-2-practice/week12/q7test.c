#include <stdio.h>

int main(void) {
    int ary[2][3][4];
    int pos = 1;

    for (int i = 0; i < 2; i++)
        for (int j = 0; j < 3; j++)
            for (int k = 0; k < 4; k++)
                ary[i][j][k] = pos++;
    

    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 4; k++) {
                printf("%2d ", *( *( *(ary + i) + j) + k));
            }
            printf("\n");
        }
        printf("\n\n");
    }

    int (*p)[3][4] = ary;
    
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 4; k++) {
                printf("%2d ", *( *( *(p + i) + j) + k));
            }
            printf("\n");
        }
        printf("\n\n");
    }
}