#include <stdio.h>
#include <string.h>

int main(void) {
    char name[100];
    char masked[100] = "";

    printf("이름을 입력하세요: ");
    scanf("%99s", name);
    int len = strlen(name);
    int count = len / 3;
    strncat(masked, name, 3);

    if (count == 2) 
        strcat(masked, "*");
    else {
        for (int i = 0; i < count - 1; i++)
            strcat(masked, "*");
        strcat(masked, &name[len - 3]);
    }
    printf("결과: %s\n", masked);
    return 0;
}