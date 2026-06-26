#include<stdio.h>

int non_repeting(int arr[],int size);

int main(void)
{
    int y,arr[20],size;

    printf("Enter the size of array :");
    scanf("%d",&size);

    printf("\n Enter the element of array:");

    for (int  i = 0; i < size; i++)
    {
        scanf("%d",&arr[i]);
    }
    
    y=non_repeting(arr,size);

    printf("non-repeting element is %d",arr[y]);
    
    return 0;
}

int non_repeting(int arr[],int size)
{
    int i,j;
    for (i = 0; i < size; i++)
    {
        for (j = i+1; j < size; j++)
        {
            if (arr[i]==arr[j])
            {
                break;
            }
            
        }

        if(j==size)
        {
            return i;
        }
        
    }
    
}