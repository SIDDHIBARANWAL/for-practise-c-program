#include <stdio.h>
int main() {
    int n, i = 2, flag = 0;
    printf("Enter number: ");
    scanf("%d", &n);
    if(n <= 1) flag = 1;
    else {
        do {
            if(n % i == 0 && n != i) { flag = 1; break; }
            i++;
        } while(i <= n/2);
    }
    if(flag == 0) printf("Prime");
    else printf("Not Prime");
    return 0;
}