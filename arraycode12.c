#include <stdio.h>
int main ()
{
    int row , col,i ,j,sum=0;
    
    printf("Enter numbers of rows and columns:");
    scanf("%d %d",&row ,&col);
    
    int arr[row][col];
    
    printf("Enter the elements of array:\n");
    

    for(i=0;i<row;i++){
        for (j=0; j<col;j++){
            scanf("%d", &arr[i][j]);
        }
        
        printf("/n");
    }

    printf("THE ELEMENT OF array are:\n");

    for(i=0;i<row;i++){
      for(j=0;j<col;j++){
        printf("%d,arr[i][j]");

        if(i==j){
        sum+= arr[i][j];
    }

    printf("/n");
    }
    
    printf("/n");
    printf("the sum of the elements of the array is: %d\n ",sum);
return 0;
}
