#include <stdio.h>
#define SIZE 100

struct QUESTION {
    char question[SIZE];
    char item1[SIZE];
    char item2[SIZE];
    char item3[SIZE];
    char item4[SIZE];
    int solution;
};

struct QUESTION bank[] = {
    {"이 수업에서 배우는 프로그래밍 언어는?",
     "1. Python", "2. Java", "3. C", "4. Javascript", 3}, 
    {"서로 다른 자료형을 모을 수 있는 구조는?",
     "1. 배열", "2. 변수", "3. 구조체", "4. 포인터", 3},
    {"5년 뒤에 나는 뭘 하고 있을까?", 
     "1. 직장인", "2. 백수", "3. 대학원의 노예", "4. 로또 1등", 1}
};

int main(void) {
    int select, i;
    int n = sizeof(bank) / sizeof(bank[0]);

    for (i = 0; i < n; i++) {
        printf("%s\n", bank[i].question);
        printf("%s   ", bank[i].item1);
        printf("%s   ", bank[i].item2);
        printf("%s   ", bank[i].item3);
        printf("%s   ", bank[i].item4);
        printf("\n정답 입력: ");
        scanf("%d", &select);

        if (select == bank[i].solution)
            printf("맞았습니다.\n\n");
        else
            printf("틀렸습니다.\n\n");
    }
    return 0;
}