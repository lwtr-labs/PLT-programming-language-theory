#include <stdio.h>

int hanoi(int n, char from, char tmp, char to);

int main(void) {
    int n;

    printf("하노이 몇 층?\n> ");
    scanf("%d", &n);

    hanoi(n, 'A', 'B', 'C');

    return 0;
}

int hanoi(int n, char from, char tmp, char to) {
    if (n == 1) {
        printf("원판 1을 %c에서 %c로 옮긴다.\n", from, to);
    } else {
        hanoi(n-1, from, to, tmp);
        printf("원판 %d를 %c에서 %c로 옮긴다.\n", n, from, to);
        hanoi(n-1, tmp, from, to);
    }
}