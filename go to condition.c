#include <stdio.h>

int main()
{
    int age;

    printf("Enter the age: ");
    scanf("%d", &age);

    if (age >= 18)
        goto Vote;
    else
        goto NoVote;

    Vote:
        printf("Eligible to vote");
        goto End;

    NoVote:
        printf("Not eligible to vote");

    End:
        return 0;
}