#include <stdio.h>

void sub() {
    static int global_count = 0;
    int local_count = 0;
    printf("global_count = %d\t", global_count);
    printf("local_count = %d\n", local_count);
    global_count++;
    local_count++;
}

int main(void) {
    sub();
    sub();
    sub();
    // printf("%d\n", global_count);
}