#include<stdio.h>

int  last_occ_element(int arr[],int size,int key)
{
    for (int i = size-1; i >= 0; i--)
    {
        if (arr[i]==key)
        {
            return i;
        }
        
    }
    return -1;
}
int main(void)
{
    int arr[20],size,key,y;

    printf("Enter the size of array :");
    scanf("%d",&size);

    printf("\nEnter element of array :");

    for (int i = 0; i < size; i++)
    {
        scanf("%d",&arr[i]);
    }
    
    printf("\nEnter the element you want to search :");
    scanf("%d",&key);

    y=last_occ_element(arr,size,key);

    if (y==-1)
    {
        printf("\nThe key is not present");
    }
    else
    {
        printf("\n The key is present at %d location",y+1);
    }
    
    return 0;
}
