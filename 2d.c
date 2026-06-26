#include<stdio.h>

int main(void)
{
    int arr[20][20];
    int row,col;
    int i,j;

    printf("Enter the row and colum:");
    scanf("%d%d",&row,&col);

printf("\nEnter the element of array:");

    for(i=0;i<row;i++)
    {
        for(j=0;j<col;j++)
        {
            scanf("%d",&arr[i][j]);
        }    
    }

    for( i=0;i<row;i++)
    {
        for( j=0;j<col;j++)
        {
            printf("arr[%d][%d]=%d\n ",i,j,arr[i][j]);
        }    
    }


    return 0;
}

