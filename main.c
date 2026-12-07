#include <stdio.h>

int main(void)
{
    int matrix[3][3];

    /* 3×3の行列を入力する */
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            scanf("%d", &matrix[row][col]);
        }
    }

    /* 行と列を入れ替えて出力する（転置） */
    for (int row = 0; row < 3; row++) {
        for (int col = 0; col < 3; col++) {
            printf("%d", matrix[col][row]);

            if (col < 2) {
                printf(" ");
            }
        }
        printf("\n");
    }

    return 0;
}
