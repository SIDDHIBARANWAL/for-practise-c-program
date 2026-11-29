#include <stdio.h>
struct student
{
    char name[20];
    int marks;
};
int main()
{
    struct student s1 = {"Ram", 85};
    printf("Name = %s\n", s1.name);
    printf("Marks = %d", s1.marks);
    return 0;
}