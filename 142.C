#include <stdio.h>
int main() {
    int a[5] = {10, 45, 3, 78, 12}, i = 1, max;
    max = a[0];
    do {
        if(a[i] > max) max = a[i];
        i++;
    } while(i < 5);
    printf("Max = %d", max);
    return 0;
}