#include<stdio.h>
int main()
{
	int a=0;
	while(a<11)
	{
	printf("a is %d\n", a);
	
		if (a==5)
		{

		goto OUT;

		}
	a++;
	}
   OUT:
	printf("I am out of the loop\n");
}
