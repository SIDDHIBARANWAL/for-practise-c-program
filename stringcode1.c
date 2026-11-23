#include <stdio.h>

int main()
{
    char ch [100];

    printf("Enter a string: ");
    gets(ch);          

    printf("You entered: ");
    puts(ch);          

    getch();            
    return 0;
}