#include <stdio.h>
#define SIZE 100

void print_list(int list[], int size);

int main(void) {
    int list[SIZE];
    int n, input, sum;
    int top;
    printf("입력할 숫자의 개수(k)\n> ");
    scanf("%d", &n);

    top = 0;
    for(int i = 0; i < n; i ++) {
        printf(" %2d > ", i + 1);
        scanf("%d", &input);
        if (input == 0 && top > 0) {
            printf("  > 취소: %d\n", list[top--]);
        }
        else {
            list[top++] = input;
            printf("  > 추가: %d\n", input);
        }
            
        print_list(list, top);
    }

    sum = 0;
    for (int i = 0; i < top; i++) {
        sum += list[i];
    }

    printf("남은 숫자의 합\n> %d", sum);

    return 0;
}

void print_list(int list[], int size) {
    printf(" 누적: [ ");
    for (int i = 0; i < size; i++)
        (i + 1 == size) ? printf("%d ", list[i]) : printf("%d, ", list[i]);
    printf("] (top은 %d번째 칸)\n\n", size);
}