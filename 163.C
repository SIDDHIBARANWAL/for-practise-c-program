#include <stdio.h>
void hello(int n)
{
    if (n == 0)
        return;
    printf("Hello\n");
    hello(n-1);
}
int main()
{
    hello(5);
    return 0;
}