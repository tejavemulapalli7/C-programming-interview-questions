#include <stdio.h>
void main()
{
    int rows;
    int col;
    printf("enter no of rows");
    scanf("%d",&rows);
    printf("enter no of col");
    scanf("%d",&col);
    for(int i=1;i<=rows;i++)
    {
        for(int j=1;j<=col;j++)
        {
            printf("*");
        }
        printf("\n");
    }
}