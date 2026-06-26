#include<stdio.h>

void min_array(int arr[],int size);
void max_array(int arr[],int size);
int main(void)
{
    int arr[20],size,num,i;

    printf("Enter the size of array :");
    scanf("%d",&size);

    printf("\n Enter element of array:");
    
    for(i = 0; i < size; i++)
    {
        scanf("%-4d",&arr[i]);
    }

    printf("\nEnter the choices form following :\n1.find minimum element form array\n2.find maximum element form array\n");
    scanf("%d",&num);

        switch(num)
        {
        case 1: min_array(arr,size);

            break;
        
        case 2: max_array(arr,size);
                    break;

        default: printf("\nPlease enter correct choices");
            break;
        }    
    
    return 0;
}

void min_array(int arr[],int size)
{
    int min=arr[0];

    for (int  i = 1; i < size; i++)
    {
       if(min>arr[i])
       {
        min=arr[i];
        } 
    }

    printf("\nThe minimum element of array is %d",min);

}
void max_array(int arr[],int size)
{
    int max=arr[0];
    
    for (int  i = 1; i < size; i++)
    {
       if(max<arr[i])
       {
        max=arr[i];
        } 
    }

    printf("\nThe maximum element of array is %d",max);

}