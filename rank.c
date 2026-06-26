#include<stdio.h>

int rankOfElement(int arr[],int size,int key);

int main(void)
{
    int arr[20],size,y,key;

    printf("Enter the size of array:");
    scanf("%d",&size);

    printf("\n Enter element of array:");
    
    for(int i = 0; i < size; i++)
    {
        scanf("%d",&arr[i]);
    }
    
    printf("Enter the element you want to find rank :");
    scanf("%d",&key);

    y=rankOfElement(arr,size,key);

    if (y==0)
    {
        printf("\n No Rank");
    }
    else
    {
        printf("Rank is  %d",y);
    }
    
    return 0;
}

int rankOfElement(int arr[],int size,int key)
{
    int count=0;

    for (int i = 0; i <size; i++)
    {
        if(arr[i]<=key)
        {
            count++;
        }
    }
    return count;
}