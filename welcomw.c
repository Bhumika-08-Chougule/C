#include<stdio.h>

int main()
{
    int i,num;
    
    int count=0;

    printf("Enter number you want to make table:");
    scanf("%d",&num);

        for ( i = 1; i <= 10; i++)
        {
           count= num*i;
            printf("%d*%d=%d\n",num,i,count);
        }

    return 0;
}
