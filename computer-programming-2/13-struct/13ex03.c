#include <stdio.h>

struct point {
    int x; int y;
};

int main(void) {
    struct point p1 = {10, 20};
    struct point p2 = {30, 40};

    p2 = p1;    // 모든 멤버의 값 복사 (대입)
    // if (p1 == p2) // 컴파일 오류

    if( (p1.x == p2.x) && (p1.y == p2.y))
        printf("p1과 p2가 같습니다.\n");    // 멤버 별 비교

    return 0;
}