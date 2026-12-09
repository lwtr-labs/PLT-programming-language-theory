#include <stdio.h>
#define ROWS 3
#define COLS 5

int main(void) {
    int a[ROWS][COLS] = { { 87, 98, 80, 76, 3 },
                          { 99, 89, 90, 90, 0 },
                          { 65, 68, 50, 49, 0 } };

    for (int i = 0; i < ROWS; i ++) {
        double score = a[i][0] * 0.3 + a[i][1] * 0.4 +
                       a[i][2] * 0.2 + a[i][3] * 0.1 -
                       a[i][4];
        printf("학생 %d의 최종 성적: %.2f\n", i + 1, score);
    }
    printf("\n");
    for (int j = 0; j < COLS; j++) {
        int sum = 0;
        for (int i = 0; i < ROWS; i++) {
            sum += a[i][j];
        }
        printf("%d열 평균: %.2f\n", j + 1, (double)sum / ROWS);
    }

    return 0;
}