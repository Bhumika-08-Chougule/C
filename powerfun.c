#include<stdio.h>

int pow(int base,int expo);

int main(void)
{
    int base,expo,y;

    printf("Enter base and exponisional:");
    scanf("%d%d",&base,&expo);

    y=pow(base,expo);

    printf("\n The power is %d",y);

    return 0;
}

int pow(int base,int expo)
{
    int res=1;

    for (int i = 0; i < expo; i++)
    {
        res=res*base;
    }
    
    return res;
}