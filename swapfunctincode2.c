#include <stdio.h>
void swap(int*, int*); //function decleration

int main() {
    int a, b;
    a = 5;
    b = 7;
    
    printf("Before Swapping: a=%d and b=%d\n", a, b);
    swap(&a, &b); //function callling and pass the value of a n b as arguments 
    printf("After Swapping: a=%d and b=%d\n", a, b);
    
    return 0;
}

void swap(int *i, int *j) {
    printf("Before Swapping: i=%d and j=%d\n", i, j);
    
    int temp = *i; // call by reference 
    *i = *j;
    *j = temp;
    
    printf("After Swapping: *i=%d and *j=%d\n", *i, *j);
}
