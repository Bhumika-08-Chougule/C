#include<stdio.h>
int main(void)
{
    int a,b,c,d,e,sum=0;
    float avg;

    printf("Enter the five students marks :");
    scanf("%d%d%d%d%d",&a,&b,&c,&d,&e);

    sum=a+b+c+d+e;

    avg=(float)sum/5;

    printf("the sum is %d and average is %f",sum,avg);

    return 0;
}
