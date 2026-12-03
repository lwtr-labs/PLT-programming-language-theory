#include <stdio.h>

void sub1(int a[], int size) {
    printf("\nsub1()\n");
    printf("a[1] = %d\n", a[1]);
    printf("*(a + 1) = %d\n", *(a + 1));
}

void sub2(int *b, int size) {
    printf("\nsub2()\n");
    printf("b[1] = %d\n", b[1]);
    printf("*(b + 1) = %d\n", *(b + 1));
}

int main(void) {
    int list[3] = { 10, 20, 30 };
    int size = 3;

    sub1(list, 3);
    sub2(list, 3);

    return 0;
}