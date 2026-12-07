#include <stdio.h>
#include <string.h>

struct student {    // 구조체 정의
    int number;
    char name[10];
    double grade;
};

int main(void) {
    struct student s;   // 구조체 선언

    printf("학번 입력: ");
    scanf("%d", &s.number); // 구조체 멤버의 주소 전달

    printf("이름 입력: ");
    scanf("%s", s.name);    // 멤버가 배열이므로 & 생략
    // fgets(s.name, 10, stdin);

    printf("학점 입력: ");
    scanf("%lf", s.grade);

    printf("학번: %d\n", s.number);
    printf("이름: %s\n", s.name);
    printf("학점: %f\n", s.grade);
    
    return 0;
}