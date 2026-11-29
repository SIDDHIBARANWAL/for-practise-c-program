#include <stdio.h>
int triangle(int n)
{
    if (n == 1)
        return 1;
    return n + triangle(n-1);
}
int main()
{
    printf("Answer = %d", triangle(5));
    return 0;
}