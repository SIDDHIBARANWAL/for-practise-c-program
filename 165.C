#include <stdio.h>
void odd(int n)
{
    if (n > 10)
        return;
    printf("%d ", n);
    odd(n+2);
}
int main()
{
    odd(1);
    return 0;
}