#include <stdio.h>
#define SIZE 1000000
int ary[SIZE];

void solve(int n, int count);

int main(void) {
    int n;
    
    scanf("%d", &n);
    solve(n, 1);
    printf("%d", ary[1]);
    
    return 0;
}

void solve(int n, int count) {
    if (n == 0)
        return;
    if (n % 3 == 0) {
        if (ary[n/3] == 0 || ary[n/3] >= count) {
            ary[n/3] = count;
            solve(n/3, count+1);
        }
    } 
    if (n % 2 == 0) {
        if (ary[n/2] == 0 || ary[n/2] >= count) {
            ary[n/2] = count;
            solve(n/2, count+1);
        }
    }
    if (ary[n-1] == 0 || ary[n-1] >= count) {
        ary[n-1] = count;
        solve(n-1, count+1);
    }
}
