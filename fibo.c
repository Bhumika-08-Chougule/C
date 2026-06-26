#include<stdio.h>

int main()
{
	int i,n;
	int f0=0;
	int f1=1;

	int f2=f0+f1;

	printf("Enter the number :");
	scanf("%d",&n);

  	printf("f(1)=%d\nf(2)=%d\n",f0,f1);

	for(i=3;i<n;i++)
	{
	  printf("f(i)=%d\n",f2);
	  f0=f1;
	  f1=f2;
	  f3=f0+f1;
	}


	return 0;
}
