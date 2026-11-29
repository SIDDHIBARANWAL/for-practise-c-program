#include <stdio.h>
int main() {
    int a, b, lcm;
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);
    lcm = (a > b) ? a : b;
    do {
        if(lcm % a == 0 && lcm % b == 0) break;
        lcm++;
    } while(1);
    printf("LCM = %d", lcm);
    return 0;
}