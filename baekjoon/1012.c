#include <stdio.h>
#define SIZE 50
int grand_father[SIZE][SIZE][SIZE][SIZE] = { 0 };
            //  [r_f ][c_f ][r   ][c   ]

int main(void) {
    int field[SIZE][SIZE];
    int n, r, c, spot, row_spot, col_spot;
    scanf("%d", &n);

    for (int i = 0; i < n; i++) {
        scanf("%d %d %d", &r, &c, &spot);
        for (int j = 0; j < r; j++)
            for (int k = 0; k < c; j++)
                field[j][k] = 0;
        for (int j = 0; j < spot; j++) {
            scanf("%d %d", &row_spot, &col_spot);
            field[row_spot][col_spot] = 1;
        }

        // 1 찾고, grouping에, r_father, c_father 을 해당 r, c 로 
    }
    
    return 0;
}


// int grand_father[SIZE][SIZE][SIZE][SIZE]
//                 [r_f ][c_f ][r   ][c   ]

void grouping(int list[SIZE][SIZE], int r, int c,
              int r_father, int c_father)
{
    if (r < 0 || r > SIZE || c < 0 || c > SIZE) return;

    if (list[r][c] == 1) {
        if (list)
    }
    else {
        grouping(list[SIZE][SIZE], r + 1, c + 1, r_father, c_father);
        grouping(list[SIZE][SIZE], r - 1, c - 1, r_father, c_father);
        grouping(list[SIZE][SIZE], r + 1, c - 1, r_father, c_father);
        grouping(list[SIZE][SIZE], r - 1, c + 1, r_father, c_father);
    }


}