#include <stdio.h>
int main() {
    int a, b, temp;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    do {
        temp = a % b;
        a = b;
        b = temp;
    } while(b != 0);
    printf("GCD = %d", a);
    return 0;
}