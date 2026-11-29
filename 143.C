#include <stdio.h>
int main() {
    int a[5] = {10, 45, 3, 78, 12}, i = 1, min;
    min = a[0];
    do {
        if(a[i] < min) min = a[i];
        i++;
    } while(i < 5);
    printf("Min = %d", min);
    return 0;
}