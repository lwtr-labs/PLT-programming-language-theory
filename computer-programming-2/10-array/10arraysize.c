#include <stdio.h>

int main(void) {
    int scores[] = {1, 2, 3, 4, 5, 6};
    int size = sizeof(scores) / sizeof(scores[0]);

    printf("sizeof(scores) = %zu\n", sizeof(scores));
    printf("sizeof(scores[0]) = %zu\n", sizeof(scores[0]));
    printf("size = %zu\n", sizeof(scores) / sizeof(scores[0]));

    for (int i = 0; i < size; i++)
        printf("%d ", scores[i]);
    printf("\n");

    return 0;
}