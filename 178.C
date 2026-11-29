#include <stdio.h>
struct student
{
    char name[20];
    int marks;
};
int main()
{
    struct student s1;
    printf("Enter name and marks: ");
    scanf("%s %d", s1.name, &s1.marks);
    printf("Name = %s, Marks = %d", s1.name, s1.marks);
    return 0;
}