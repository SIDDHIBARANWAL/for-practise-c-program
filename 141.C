#include <stdio.h>
#include <string.h>
int main() {
    char s1[100], s2[100];
    int i = 0, flag = 0;
    printf("Enter string 1: ");
    gets(s1);
    printf("Enter string 2: ");
    gets(s2);
    do {
        if(s1[i] != s2[i]) { flag = 1; break; }
        i++;
    } while(s1[i] != '\0' && s2[i] != '\0');
    if(flag == 0 && strlen(s1) == strlen(s2)) printf("Strings are Equal");
    else printf("Strings are Not Equal");
    return 0;
}