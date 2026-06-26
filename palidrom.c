#include<stdio.h>
int main(void)
{
    int num,rev=0,rem=0,temp;

    printf("Enter the positive number :");
    scanf("%d",&num);
    temp=num;
        if(num<=0)
        {
            printf("Number is not positive number");
        }

        while (num>0)
            {
                    rem=num%10;
                    rev=rev*10+rem;
                    num=num/10;
            }
   
    if (temp==rev)
    {
        printf("\n This is palidrom number");
    }
    else
    {
        printf("\n This is not palidrom number");
    }
    
        return 0;
}
