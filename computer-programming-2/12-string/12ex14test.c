#include <stdio.h>

int main(void) {
    int age;
    char result[100];

    sscanf("Age: 20", "Age: %d", &age);
    printf("sscanf: %d\n", age);

    snprintf(result, sizeof(result), "Score: %d", 95);
    printf("snprintf: %s\n", result);

    return 0;
}