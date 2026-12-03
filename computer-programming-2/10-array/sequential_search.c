#include <stdio.h>

int main(void) {
    int key, i;
    int list[10] = {3, 7, 2, 9, 5, 1, 8, 4, 10, 6};

    printf("탐색할 값을 입력하세요.\n");
    scanf("%d", &key);

    for(i = 0; i < 10; i++) {
        if (list[i] == key) {
            printf("탐색 성공! (인덱스: %d)", i);
            break;
        }
    }
    printf("탐색 종료\n");
    return 0;
}