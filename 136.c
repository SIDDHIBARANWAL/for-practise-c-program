#include <stdio.h>
int main() {
    int a[5] = {10,45,3,78,12}, i, max;
    max = a[0];
    for(i=1; i<5; i++) 
    if(a[i]>max) max=a[i];
    printf("Max = %d", max);
    return 0;
}