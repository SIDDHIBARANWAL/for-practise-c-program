#include <stdio.h>
void even(int n)
{
    if (n > 10)
        return;
    printf("%d ", n);
    even(n+2);
}
int main()
{
    even(2);
    return 0;
}