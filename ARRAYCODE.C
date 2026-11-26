#include <stdio.h>

int main() {
    int n, i, j;
    int leftsum = 0, rightsum = 0;

    printf("Enter size of matrix: ");
    scanf("%d", &n);

    int a[n][n];

    printf("Enter elements of matrix:\n");
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &a[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (i == j) {
                leftsum = leftsum + a[i][j];
            }
            if (i + j == n - 1) {
                rightsum = rightsum + a[i][j];
            }
        }
    }

    printf("Sum of Left Diagonal = %d\n", leftsum);
    printf("Sum of Right Diagonal = %d\n", rightsum);
    printf("Total Sum = %d\n", leftsum + rightsum);

    return 0;
}