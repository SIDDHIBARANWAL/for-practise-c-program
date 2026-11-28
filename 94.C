#include <stdio.h>
int main() {
    char pass[100];
    int i = 0, count = 0;

    printf("Enter password: ");
    scanf("%s", pass);

    while (pass[i] != '\0') {
        count++;
        i++;
    }

    if (count > 8)
        printf("Password length is more than 8");
    else
        printf("Password length is 8 or less");
    return 0;
}