#include<stdio.h>

int main()
{
	int n,i,flag;

	printf("Enter positive number:");
	scanf("%d",&n);

	if(n==0||n==1)

	{
		printf("\n Not prime");
	}

	else
	{
		 for(i=2;i<=n/2;++i)
		 {
		    if(n%i==0)
		    {
		       printf("\nprime");
		       break;
		    }
		 }	

	}
	
	

	return 0;

}
