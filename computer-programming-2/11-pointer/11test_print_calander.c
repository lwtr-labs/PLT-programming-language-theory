#include <stdio.h>

int main(void) {
    int month_days[12] = { 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31 };
    int calander[6][7] = { 0 };
    int month, p_m, start, pos;

    printf("출력할 달을 입력하세요: ");
    scanf("%d", &month);
    
    p_m = month;
    month = month_days[month - 1];
    
    printf("시작 요일을 입력하세요(0:일-6:토): ");
    scanf("%d", &start);

    pos = 1;
    for (int i = 0; i < month + start; i++) {
        if (i >= start) 
            calander[pos/7][pos%7] = pos++;

    }

    printf("%10d월\n", p_m);
    printf("일 월 화 수 목 금 토\n");

    for (int i = 0; i < 6; i++) {
        for (int j = 0; j < 7; j++) {
            if (calander[i][j])
                printf("%2d ", calander[i][j]);
            else
                printf("   ");
        }
        printf("\n");
    }

    return 0;
}