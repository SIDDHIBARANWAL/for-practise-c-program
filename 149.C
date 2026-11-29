#include <stdio.h>
int main() {
    int a[6] = {10, 20, 10, 30, 10, 40}, i = 0, count = 0, key;
    printf("Enter element to find: ");
    scanf("%d", &key);
    do {
        if(a[i] == key) count++;
        i++;
    } while(i < 6);
    printf("Frequency of %d = %d", key, count);
    return 0;
}