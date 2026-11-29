#include <stdio.h>
int square(int n)
{
    if (n == 0)
        return 0;
    return (2*n - 1) + square(n-1);
}
int main()
{
    printf("square = %d", square(5));
    return 0;
}