#include<stdio.h>
#include<string.h>

char* last_occurrance_substring(char*str,char*substr);

int main(void)
{
    char str[100],substr[100];
    char *y;
    printf("Enter the string :");
    scanf("%s",str);

    printf("\nEnter character to be searched:");
    scanf(" %s",substr);

    y=last_occurrance_substring(str,substr);

    printf("%d",y);
    return 0;
}

char* last_occurrance_substring(char*str,char*substr)
{
    for (int  i = strlen(str)-1; i>=0; i--)
    {
        if (str[i]==substr[strlen(substr)-1])
        {
            for (int j = strlen(substr)-1; j>=0; j--)
            {
                if (str[i]!=substr[j])
                {
                    goto next;
                }
                i--;
            }

            return &str[i];
            
        }
        next:continue;
    }
    return NULL;
}