// 지역 변수의 수명 확인

#include <stdio.h>

int main(void) {
    int i;

    for(i = 0; i < 5; i++) {
        static int temp = 1;
        printf("temp = %d\n", temp);
        temp++;
    }

    // printf("%d\n", temp);
    return 0;
}