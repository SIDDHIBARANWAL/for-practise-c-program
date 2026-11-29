#include <stdio.h>
int main() 
{
    int a[5] = {10,45,3,78,12}, i, min;
    min = a[0];
    for(i=1; i<5; i++) if(a[i]<min) min=a[i];
    printf("Min = %d", min);
    return 0;
}