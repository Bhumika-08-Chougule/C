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
    int res;

    if(expo==0)
    return 1;

    res=base*pow(base,expo--);
     return res;
}