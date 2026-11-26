#include <stdio.h>

int main() {
    int arr[10][10], r, c, i, j, min;

    printf("Enter rows and columns: ");
    scanf("%d %d", &r, &c);

    printf("Enter matrix elements:\n");
    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    min = arr[0][0];

    for(i = 0; i < r; i++) {
        for(j = 0; j < c; j++) {
            if(arr[i][j] < min)
                min = arr[i][j];
        }
    }

    printf("Smallest element = %d", min);
    return 0;
}