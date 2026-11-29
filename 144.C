#include <stdio.h>
int main() {
    int a[5] = {10, 20, 30, 40, 50}, i = 0, sum = 0;
    do {
        sum += a[i];
        i++;
    } while(i < 5);
    printf("Sum = %d", sum);
    return 0;
}