/***
 * 구조체도 함수의 반환형으로 지정 가능
 * 구조체를 반환하면 모든 멤버의 값이 복사되어 전달됨
 * 반환된 값을 다른 구조체 변수에 대입 가능
*/

#include <stdio.h>
#include <string.h>

struct student {
    int number;
    char name[20];
    double grade;
};

struct student create(void) {
    struct student s;
    s.number = 3;
    strcpy(s.name, "park");
    s.grade = 4.0;
    return s;
}

int main(void) {
    struct student a;
    a = create();

    printf("학번: %d\n", a.number);
    printf("이름: %s\n", a.name);
    printf("학점: %f\n", a.grade);    

    return 0;
}