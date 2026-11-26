#include <stdio.h>

int main() {
    int a[10][10], r, c, i, j, col1, col2, temp;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    printf("Enter two columns to swap: ");
    scanf("%d %d", &col1, &col2);

    col1--;
    col2--;

    for(i = 0; i < r; i++) {
        temp = a[i][col1];
        a[i][col1] = a[i][col2];
        a[i][col2] = temp;
    }

    printf("Matrix after swapping columns:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            printf("%d ", a[i][j]);
        }
        printf("\n");
    }

    return 0;
}