#include <stdio.h>
/**
 * 구조체를 함수의 인자로 전달 (예: 학번 비교)
 * 구조체의 값이 복사되어 매개변수에 전달 (Call By Value)
 * 크기가 큰 구조체는 복사 비용이 커질 수 있음 
 */


 struct student {
    int number;
    char name[20];
    double grade;
};

int equal(struct student s1, struct student s2) {
    if (s1.number == s2.number)
        return 1;
    else
        return 0;
}

int main(void) {
    struct student a = { 1, "lee", 3.8 };
    struct student b = { 2, 'kim', 4.0 };
    if (equal(a, b) == 1)   
        printf("같은 학생\n");
    else
        printf("다른 학생\n");

    return 0;
}