#include <stdio.h>
int small(int n)
{
    if (n == 1)
        return 1;
    return small(n-1);
}
int main()
{
    printf("smallest = %d", small(10));
    return 0;
}