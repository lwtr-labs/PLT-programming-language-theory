#include <stdio.h>
#define SIZE 100

struct QUESTION {
    char question[SIZE];
    char item1[SIZE], item2[SIZE], item3[SIZE], item4[SIZE];
    int solution;
};

// 구조체 배열 초기화
struct QUESTION bank[] = {
    {"이 수업에서 배우는 프로그래밍 언어는?",
     "1. Python", "2. Java", "3. C", "4. Javascript", 3},
    {"서로 다른 자료형을 모을 수 있는 구조는?",
     "1. 배열", "2. 변수", "3. 구조체", "4. 포인터", 3}
};

int main(void) {
    int select, i;
    int n = sizeof(bank) / sizeof(bank[0]); // 전체 문제 개수 계산

    for (i = 0; i < n; i++) {   // 모든 문제에 대해 반복
        printf("%s\n", bank[i].question);   // 문제 출력
        printf("%s   ", bank[i].item1);   // 선택지 출력
        printf("%s   ", bank[i].item2);
        printf("%s   ", bank[i].item3);
        printf("%s   ", bank[i].item4);
        printf("\n정답 입력: ");
        scanf("%d", &select);   // 사용자 답안 입력

        if(select == bank[i].solution)
            printf("맞았습니다.\n\n");
        else
            printf("틀렸습니다.\n\n");
    }
    return 0;
}