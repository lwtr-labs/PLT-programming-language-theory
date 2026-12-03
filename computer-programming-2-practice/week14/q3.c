#include <stdio.h>
#include <string.h>

int main(void) {
    char filename[100];
    char name[100];
    
    printf("분석할 파일 정보 입력: ");
    scanf("%99s", filename);

    char *dot = strrchr(filename, '.');

    if (dot == NULL) {
        printf("확장자가 없습니다.\n");
        return 0;
    }
    int len = dot - filename;
    strncpy(name, filename, len);
    name[len] = '\0';

    printf("파일명: %s\n확장자: %s\n", name, dot + 1);
    if (strcmp(dot + 1, "pdf") == 0)
        printf("분류: 문서 파일\n");
    else 
        printf("분류: 기타 파일\n");
    return 0;
}