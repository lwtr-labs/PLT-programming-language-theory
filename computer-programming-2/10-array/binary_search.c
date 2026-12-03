#include <stdio.h>
#define SIZE 16

int binary_search(int list[], int key, int size);

int main(void) {
    int grade[SIZE] = {2, 6, 11, 13, 18, 20, 22, 27, 29, 30, 34, 38, 41, 42, 45, 47};
    int key;
    
    printf("찾을 값을 입력하세요.\n> ");
    scanf("%d", &key);

    printf("탐색 결과(인덱스): %d", binary_search(grade, key, SIZE));

    return 0;
}

int binary_search(int list[], int key, int size) {
    int low = 0, high = size - 1;
    int mid = size / 2;

    while (low < high) {
        if (list[mid] > key) {
            high = mid - 1;
            mid = (low + high) / 2;
        } else if (list[mid] < key) {
            low = mid + 1;
            mid = (low + high) / 2;
        } else {
            return mid; 
        }
    }

    return -1;
}