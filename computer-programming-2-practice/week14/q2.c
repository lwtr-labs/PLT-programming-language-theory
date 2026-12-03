#include <stdio.h>
#define SIZE 4

int main(void) {
    char fruits[SIZE][20];

    for (int i = 0; i < SIZE; i++) {
        printf("과일 이름 입력: ");
        scanf("%19s", fruits[i]);
    }  
    for (int i = 0; i < SIZE; i++)
        printf("%d번째 과일: %s\n", i + 1, fruits[i]);
    return 0;
}