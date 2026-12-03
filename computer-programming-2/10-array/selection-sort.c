#include <stdio.h>
#define SIZE 10

int main(void) {
    int list[SIZE] = {3, 2, 9, 7, 1, 4, 8, 0, 6, 5};
    int least, temp;

    for (int i = 0; i < SIZE; i++)
        printf("%d ", list[i]);
    printf("\n");
    
    for (int i = 0; i < SIZE - 1; i++) {
        least = i;
        for (int j = i + 1; j < SIZE; j++)
            least = (list[least] > list[j]) ? j : least;
        temp = list[least];
        list[least] = list[i];
        list[i] = temp;
    }

    for (int i = 0; i < SIZE; i++)
        printf("%d ", list[i]);
    printf("\n");

    return 0;
}