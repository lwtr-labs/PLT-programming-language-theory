#include <stdio.h>
#include <string.h>
#include <ctype.h>

int valid_password(const char *s);

int main(void) {
    char pass[100];

    printf("암호 입력: ");
    if (fgets(pass, sizeof(pass), stdin) == NULL)
        return 1;
    pass[strcspn(pass, "\n")] = '\0';

    if (valid_password(pass))
        printf("조건을 만족하는 암호입니다.\n");
    else
        printf("조건을 만족하지 않습니다.\n");

    return 0;
}

int valid_password(const char *s) {
    int upper = 0, lower = 0, digit = 0;
    int len = strlen(s);

    if (len < 7)
        return 0;
    
    for (int i = 0; i < len; i++) {
        if (isupper(s[i])) upper = 1;
        if (islower(s[i])) lower = 1;
        if (isdigit(s[i])) digit = 1;
    }

    return upper && lower && digit;
}