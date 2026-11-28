#include <stdio.h>
int main() {
    int weight;
    printf("Enter weight: ");
    scanf("%d", &weight);

    if (weight >= 50 && weight <= 70)
        printf("Weight is ideal");
    else
        printf("Weight is not ideal");
    return 0;
}