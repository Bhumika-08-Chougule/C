#include<stdio.h>

int main(int argc, char const *argv[])
{
        int num;

        printf("Enter the positive number :");
        scanf("%d",&num);

        if (num<=0)
        {
            printf("\n please enter correct positive number ");
        }
        else
        {
            if (num%2==0)
            {
                printf("\n The number is even");
            }
            else
            {
                printf("\n The number is odd"); 
            }
            
            
        }
        
    return 0;
}
