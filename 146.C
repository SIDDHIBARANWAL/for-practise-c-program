#include <stdio.h>
int main() {
    int a[6] = {10, -5, 20, -3, 0, 7}, i = 0, pos = 0, neg = 0;
    do {
        if(a[i] > 0) pos++;
        else if(a[i] < 0) neg++;
        i++;
    } while(i < 6);
    printf("Positive = %d, Negative = %d", pos, neg);
    return 0;
}