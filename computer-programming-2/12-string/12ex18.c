#include <stdio.h>
#include <string.h>
#define N 4
void sort_words(char word[][20], int n);
int find_word(char word[][20], int n, const char *key);

int main(void) {
    char words[N][20] = { "banana", "orange", "apple", "grape"};
    sort_words(words, N);
    printf("정렬 후: ");
    for (int i = 0; i < N; i++)
        printf("%s ", words[i]);
    printf("\n");

    int pos = find_word(words, N, "grape");
    if (pos >= 0)
        printf("grafe: %d번째 단어\n", pos + 1);
    return 0;
}

// void sort_words(char words[][20], int n) {
//     char temp[20];
    
//     for (int i = 0; i < n - 1; i++) {
//         int min = i;
//         for (int j = i + 1; j < n; j++) {
//             if (strcmp(words[j], words[min]) < 0)
//                 min = j;
//         }
//         if (min != i) {
//             strcpy(temp, words[i]);
//             strcpy(words[i], words[min]);
//             strcpy(words[min], temp);
//         }
//     }
// }

void sort_words(char words[][20], int n) {
    int least;
    char temp[20];

    for (int i = 0; i < n - 1; i++) {
        least = i;
        for (int j = i + 1; j < n; j++) {
            if (strcmp(words[j], words[least]) < 0)
                least = j;
        }
        if (least != i) {
            strcpy(temp, words[least]);
            strcpy(words[least], words[i]);
            strcpy(words[i], temp);
        }
    }
}

int find_word(char words[][20], int n, char const* key) {
    for (int i = 0; i < n; i++)
        if (strcmp(words[i], key) == 0)
            return i;
        return -1;
}