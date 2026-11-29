#include <stdio.h>
int main() {
    int a[2][3] = {{1,2,3},{4,5,6}}, i, j, sum=0;
    for(i=0; i<2; i++)
        for(j=0; j<3; j++) sum += a[i][j];
    printf("Sum = %d", sum);
    return 0;
}