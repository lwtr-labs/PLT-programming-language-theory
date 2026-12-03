#include <stdio.h>
#define SIZE 16

int binary_search(int list[], int size, int key) {
    int front = 0, back = size - 1;
    int mid;

    while (front <= back) {
        printf("탐색 범위: [%d, %d]\n", front, back);
        mid = (front + back) / 2;

        if (list[mid] == key)
            return mid;
        else if (list[mid] < key)
            front = mid + 1;
        else
            back = mid - 1;
    }
    return -1;
}

int main(void) {
    int ary[SIZE] = { 2, 6, 11, 13, 18, 20, 22, 27, 29, 30, 34, 38, 41, 42, 45, 47 };
    int n, result;

    printf("찾을 값을 입력하세요: ");
    scanf("%d", &n);

    result = binary_search(ary, SIZE, n);

    if (result == -1) 
        printf("값을 찾지 못했습니다.\n");
    else
        printf("인덱스: %d\n", result);
    
    return 0;
}