#include <stdio.h>

union example {
    int i;
    char c;
};

enum days { SUN, MON, TUE, WED, THU, FRI, SAT };

const char *days_name[] = { "Sunday", "Monday", "Tuesday", 
                            "Wednesday", "Thursday", "Friday"
                            "Saturday"};

int main(void) {
    union example v;
    enum days d;
    d = WED;

    v.c = 'A';
    printf("v.c:%c\tv.i:%i\n", v.c, v.i);

    v.i = 10000;
    printf("v.c:%c\tv.i:%i\n", v.c, v.i);

    printf("요일 코드 %d: %s\n", d, days_name[d]);
    
    return 0;
}