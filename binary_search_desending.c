#include<stdio.h>

int binary_search(int arr[],int size,int key);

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
    
    printf("Enter the element you want to find :");
    scanf("%d",&key);

    y=binary_search(arr,size,key);

    if (y==-1)
    {
        printf("\n not found");
    }
    else
    {
        printf("\n found at location %d",y+1);
    }
    
    return 0;
}

int binary_search(int arr[],int size,int key)
{
    int left,high,mid;

    left=0;
    high=size-1;

    while (left<=high)
    {
        mid=(left+high)/2;

        if ( arr[mid]==key)
        {
           return mid;
        }
        if(arr[mid]>key)
        {
            left=mid+1;
        }
        if(arr[mid]<key)
        {
            high=mid-1;
        }
    }
    
    return -1;

}