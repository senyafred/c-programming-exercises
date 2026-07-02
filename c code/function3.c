#include<stdio.h>
int add(int,int);

int main()
{
	int a,b;
	int result;
	printf("Please enter two integers:");
	scanf("%d%d", &a, &b);
	
	result=add(a, b);
	printf("The result for the addition is %d\n", result);
}

int add(int x, int y)
{
	int z;
	z=x+y;
	return z;
}
