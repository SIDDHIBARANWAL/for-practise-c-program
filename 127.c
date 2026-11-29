#include <stdio.h>
int main() {
    int i, temp, r, sum;
    for(i=1; i<=500; i++) {
        temp=i; sum=0;
        while(temp>0) { r=temp%10; sum+=r*r*r; temp=temp/10; }
        if(sum==i) printf("%d ", i);
    }
    return 0;
}