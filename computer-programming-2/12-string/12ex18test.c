#include <stdio.h> 
#include <string.h>
#define N 4
void sort_word(char words[][20], int n) {
    int least, temp;

    for (int i = 0; i < n - 1; i++) {
        least = i;
        for (int j = i + 1; j < n; j++) {
            if (strcmp(words[j], words[least]) < 0)
                least = j;
            if (least == j)
                continue;
            else {
                temp = words[least];
                strcpy(words[least], words[i]);
                strcpy(words[i], temp);
            }
        }
    }
}