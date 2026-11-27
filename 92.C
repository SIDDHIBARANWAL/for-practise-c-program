#include <stdio.h>
int main() 
{
    int salary;
    printf("Enter salary: ");
    scanf("%d", &salary);

    if (salary > 50000)
        printf("Salary is above 50000");
    else
        printf("Salary is not above 50000");
    return 0;
}