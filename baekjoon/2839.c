#include <stdio.h>
#define SIZE 5001
int ary[SIZE];

void calc(int n, int count);

int main(void) {
    int n;
    scanf("%d", &n);
    calc(n, 1);
    printf("%d", (ary[0] > 0) ? ary[0] : -1);
    return 0;
}

void calc(int n, int count) {
    if (n < 3)
        return;
    if (n % 3 == 0 || (ary[0] >= count + (n / 3) - 1)) {
        ary[0] = count + (n / 3);
    }
    if (n % 5 == 0 || (ary[0] >= count + (n / 5) - 1)) {
        ary[0] = count + (n / 5);
    }
    if ((n-3 >= 0) && (ary[n - 3] == 0 || ary[n-3] >= count)) {
        ary[n-3] = count;
        calc(n-3, count+1);
    }
    if ((n-5 >= 0)&&(ary[n - 5] == 0 || ary[n-5] >= count)) {
        ary[n-5] = count;
        calc(n-5, count+1);
    }
}