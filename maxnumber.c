#include<stdio.h>
int main(void)
{
    int n1,n2,n3;

    printf("Enter three number:\n");
    scanf("%d%d%d",&n1,&n2,&n3);

    if (n1>n2)
    {
       if (n1>n3)
       {
         printf("\n %d is maximum number",n1);
       }
       else
       {
        printf("\n %d is maximum number",n3);
       }
       
    }
    
    else
    {
        if (n2>n3)
       {
         printf("\n %d is maximum number",n2);
       }
       else
       {
        printf("\n %d is maximum number",n3);
       }
    }
    return 0;
}
