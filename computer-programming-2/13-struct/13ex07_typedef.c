#include <stdio.h>

// 정의의 정석
struct point {
    int x;
    int y;
};

typedef struct point POINT;
POINT a, b;

// 한번에 정의하기
typedef struct complex {
    int real; 
    int imag;
} COMPLEX;
COMPLEX x, y;

int main(void) {
    a.x = 10;
    a.y = 20;

    b = (POINT) { 30, 40 };

    printf("POINT a(%d, %d)\n", a.x, a.y);
    printf("POINT b(%d, %d)\n", a.x, a.y);

    x.real = 1; x.imag = 2;
    y = (COMPLEX) { 4, 5 };

    printf("x = %d + %di\n", x.real, x.imag);
    printf("y = %d + %di\n", y.real, y.imag);

    return 0;
}