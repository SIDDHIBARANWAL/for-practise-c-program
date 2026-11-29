#include <stdio.h>
int main() 
{
    int a[5] = {10,20,30,40,50}, i;
    for(i=1; i<5; i+=2)
     printf("%d ", a[i]);
    return 0;
}