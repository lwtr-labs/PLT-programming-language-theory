#include <stdio.h>
#define SIZE 1001

int selection_sort(int list[], int size);

int main(void) {
    int n;
    int input;
    int list[SIZE];

   scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d", &list[i]);
    }

    selection_sort(list, n);

    return 0;
}

int selection_sort(int list[], int size) {
    int min;
    int temp;
    
    for (int i = 0; i < size - 1; i++) {
        min = i;
        for (int j = i + 1; j < size; j++)
            min = list[j] < list[min] ? j : min;
        temp = list[i];
        list[i] = list[min];
        list[min] = temp;
    }

    for (int i = 0; i < size; i++)
        printf("%d\n", list[i]);
}