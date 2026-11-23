#include <stdio.h>
int main ()
{
    int row , col,i ,j;
    printf("Enter value of rows and columns:");
    scanf("%d %d",&row ,&col);
    int a1[row][col];
    printf("Enter the elements of 1st matrix:");
    for(i=0;i<row;i++)
    {
            for (j=0; j<col;j++)
            {
                scanf("%d", &a1[i][j]);
        }
    }
    printf("THE ELEMENT OF MATRIX:");
    for(i=0;i<row;i++)
    {
      for(j=0;j<col;j++)
      {
        printf("%d,a1[i][j]");
    }
    printf("/n");
}
printf("/n");

    return 0;
}
