#include <stdio.h>

int main() {
    int n, i = 1, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i += 2;
    }

    printf("Sum of odd numbers = %d\n", sum);
    return 0;
}