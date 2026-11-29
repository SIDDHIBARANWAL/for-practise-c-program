#include <stdio.h>
int main() {
    int a[5] = {10, 21, 30, 43, 50}, i = 0, even = 0, odd = 0;
    do {
        if(a[i] % 2 == 0) even++;
        else odd++;
        i++;
    } while(i < 5);
    printf("Even = %d, Odd = %d", even, odd);
    return 0;
}