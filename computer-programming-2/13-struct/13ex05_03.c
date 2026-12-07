/**
 * 구조체의 주소를 함수의 인자로 전달
 * 구조체 전체를 복사하지 않아 복사 비용을 줄일 수 있음
 * 포인터를 통해 원본 구조체 수정 가능
 */

#include <stdio.h>

struct student {
    int number;
    char name[20];
    double grade;
};

int equal(struct student *s1, struct student *s2) {
    if(s1->number == s2->number)
        return 1;
    else
        return 0;
}

int main(void) {
    struct student a = {1, "lee", 3.8};
    struct student b = {2, "kim", 4.0};
    if (equal(&a, &b))
        printf("같은 학생\n");
    else
        printf("다른 학생\n");
    return 0;
}