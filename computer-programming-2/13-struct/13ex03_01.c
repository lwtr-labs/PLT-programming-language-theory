#include <stdio.h>

struct point {
    int x;
    int y;
};

int main(void) {
    struct point p = {1, 2};            // 순서대로 초기화
    struct point q = { .y = 3, .x = 4}; // 지정 초기화(C99) -> 순서와 관계없이 초기화

    struct point r = p;  // 구조체 값 복사
    // r = { 5, 6};     // 선언 시에만 중괄호로 할당 가능
    r = (struct point) { 5, 6 };    // 복합 리터럴을 이용한 대입 (C99)

    printf("p = (%d, %d)\n", p.x, p.y);
    printf("q = (%d, %d)\n", q.x, q.y);
    printf("r = (%d, %d)\n", r.x, r.y);
    
    return 0;
}