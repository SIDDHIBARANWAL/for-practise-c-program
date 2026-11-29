#include <stdio.h>
int main() {
    int a[5] = {40, 10, 30, 20, 50}, i = 0, j, temp;
    do {
        j = i + 1;
        do {
            if(a[i] > a[j]) { temp = a[i]; a[i] = a[j]; a[j] = temp; }
            j++;
        } while(j < 5);
        i++;
    } while(i < 5);
    for(i = 0; i < 5; i++) printf("%d ", a[i]);
    return 0;
}
