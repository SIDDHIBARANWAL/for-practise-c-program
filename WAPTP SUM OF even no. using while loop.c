#include <stdio.h>

int main() {
    int n, i = 2, sum = 0;
    printf("Enter N: ");
    scanf("%d", &n);

    while (i <= n) {
        sum += i;
        i += 2;
    }

    printf("Sum of even numbers = %d\n", sum);
    return 0;
}