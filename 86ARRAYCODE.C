#include <stdio.h>

int main() {
    int a[10][10], r, c, i, j;
    int positive = 0, negative = 0, zero = 0;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &a[i][j]);

            if(a[i][j] > 0)
                positive++;
            else if(a[i][j] < 0)
                negative++;
            else
                zero++;
        }
    }

    printf("Positive = %d\n", positive);
    printf("Negative = %d\n", negative);
    printf("Zero = %d", zero);

    return 0;
}