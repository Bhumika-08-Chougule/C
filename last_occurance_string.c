#include <stdio.h>
#include <string.h>
 
int main()
{
    char s[50];
    char ch;  
    int i,n,k=0;
 
    printf("Enter  the string : ");
    scanf("%s",s);

    printf("\nEnter character to be searched: ");
    scanf(" %c",&ch);
    
    for(i=strlen(s)-1;i>=0;i--)  
    {
    	if(s[i]==ch)
    	{
		  k=1;
		}
 	}
    if(k)
 	    printf("\ncharacter  %c  is last occurrence at location:%d ",ch,i);
    else
        printf("\ncharacter is not in the string ");
 
    return 0;
}