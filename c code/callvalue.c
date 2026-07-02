#include<stdio.h>
void swap(int, int);

int main()

{
	int a,b;
	a=6;b=8;
	printf("The values before swap:%d%d\n",a,b);
	swap(a,b);
	printf("The values after swap:%d%d\n",a,b);
}


void swap(int x,int y)
{
	int temp;
	temp=x;
	x=y;
	y=temp;

}
