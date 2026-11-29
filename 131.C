#include <stdio.h>
#include <string.h>
int main() {
    char s[100];
    int i, v=0, c=0;
    printf("Enter string: ");
    gets(s);
    for(i=0; s[i]!='\0'; i++) {
        char ch = s[i];
        if(ch=='a'||ch=='e'||ch=='i'||ch=='o'||ch=='u'||ch=='A'||ch=='E'||ch=='I'||ch=='O'||ch=='U') v++;
        else if((ch>='a'&&ch<='z')||(ch>='A'&&ch<='Z')) c++;
    }
    printf("Vowels = %d, Consonants = %d", v, c);
    return 0;
}