//A script the calculate the products of numbers.

#include<stdio.h>

int main()
{
	int w,y;
	int x=1;	

	printf("Please your number for the product:");
	scanf("%d",&w);

	while (w!=0)
	{
	    y=w%10;
	    x=x*y;
	    w=w/10;

	}

	printf("The product is:%d\n",x);

}
