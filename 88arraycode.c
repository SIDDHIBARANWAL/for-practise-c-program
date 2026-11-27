#include <stdio.h>

int main() {
    int row, col, c1, c2, i, j, temp;

    printf("Enter number of rows: ");
    scanf("%d", &row);

    printf("Enter number of columns: ");
    scanf("%d", &col);

    int a[row][col];

    printf("Enter matrix elements:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter two column numbers to swap: ");
    scanf("%d %d", &c1, &c2);

    /* Convert to 0-based indexes */
    c1--;
    c2--;

    if (c1 < 0 || c2 < 0 || c1 >= col || c2 >= col) {
        printf("Invalid column number.\n");
        return 1;
    }

    /* Swap the selected columns */
    for (i = 0; i < row; i++) {
        temp = a[i][c1];
        a[i][c1] = a[i][c2];
        a[i][c2] = temp;
    }

    printf("Matrix after swapping columns:\n");
    for (i = 0; i < row; i++) {
        for (j = 0; j < col; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}