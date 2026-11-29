#include <stdio.h>
int largest(int n)
{
    if (n == 1)
        return 1;
    return n;
}
int main()
{
    printf("largest = %d", largest(10));
    return 0;
}