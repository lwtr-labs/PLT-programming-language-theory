#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    char data[] = "0001,apple,1200,3";
    char *num, *name, *price, *count;

    
    // name = strtok(data, ",");
    // price = strtok(data, ",");
    // count = strtok(data, ",");
    
    num = strtok(data, ",");
    name = strtok(NULL, ",");
    price = strtok(NULL, ",");
    count = strtok(NULL, ",");

    if (num == NULL || name == NULL || price == NULL || count == NULL) {
        printf("잘못된 데이터 형식\n");
        return 1;
    }
    int unit = atoi(price);
    int quantity = atoi(count);

    printf("품번: %s\n", num);
    printf("상품명: %s\n", name);
    printf("단가: %d, 수량: %d\n", unit, quantity);
    printf("합계: %d\n", unit * quantity);
    return 0;
}