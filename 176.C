#include <stdio.h>
int sum(int n)
{
    if (n == 0)
        return 0;
    return (2*n - 1) + sum(n-1);
}
int main()
{
    printf("sum = %d", sum(5));
    return 0;
}