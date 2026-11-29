#include <stdio.h>
int main() {
    int i = 2, j, flag;
    do {
        flag = 0; j = 2;
        do {
            if(i % j == 0 && i != j) { flag = 1; break; }
            j++;
        } while(j <= i/2);
        if(flag == 0) printf("%d ", i);
        i++;
    } while(i <= 100);
    return 0;
}