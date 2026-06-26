#include<stdio.h>

int binary(int num);

int main ()
{
	int y,num;
	printf("Enter the num:");
	scanf("%d",&num);
	
	y=binary(num);

	return 0;
}

int binary(int num)
{
	 if (num==0)
    	 return 0;

	else
                binary(num/2);
	printf(" %d",num%2);	
	

}
