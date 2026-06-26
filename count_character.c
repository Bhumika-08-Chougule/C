#include<stdio.h>
int main(void)
{
    char str[20];
    int count;

    printf("Enter the string :");
    scanf("%s",str);

    for (int  i = 0;str[i]!='\0'; i++)
    {
        count++;
    }

    printf("\n The total character is %d",count);

    return 0;
}
