#include <stdio.h>
#define SIZE 10

int main(void) {
    int list[SIZE] = {3, 2, 9, 7, 1, 4, 8, 0, 6, 5};
    int least, temp;
    
    printf("정렬 전:\n");
    for (int i = 0; i < SIZE; i++)
        printf("%3d ", list[i]);
    printf("\n");

    for(int i = 0; i < SIZE - 1; i++) {
        least = i;
	    for(int j = i + 1; j < SIZE; j++)
            if (list[least] > list[j])
                least = j;
        if (least == i)
            continue;
        else {
            temp = list[least];
            list[least] = list[i];
            list[i] = temp;
        }
	
    }
    
    printf("정렬 후:\n");
    for (int i = 0; i < SIZE; i++)
        printf("%3d ", list[i]);
    printf("\n");

    return 0;
}