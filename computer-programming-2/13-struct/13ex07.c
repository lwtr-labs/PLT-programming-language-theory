#include <stdio.h>

enum days { SUN, MON, TUE, WED, THU, FRI, SAT };

const char *days_name[] = { "Sunday", "Monday", "Tuesday", "Wednesday", "Thusday", "Friday", "Saturday"};

int main(void) {
    enum days d;
    d = WED;

    printf("요일 코드 %d: %s\n", d, days_name[d]);

    return 0;
}