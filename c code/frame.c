/*A short instruction for calculating the area of a frame.
#include<stdio.h>

float main()
{
	float x,y;
	printf("\nx(width)  y(area of frame)\n");
	for(x=0.1;x<=2;x=x+0.1)
	{
	
	y=4*x*x + 22*x;
	printf("%0.3f\t\t%0.3f\n",x,y);
	}

}
*/



#include<stdio.h>
int func(int a);
int main()
{
	
	int width, y; 
	printf("Please enter the width in meters:");
	scanf("%d",&width);

	if(width<=0||width>20)
	{
	printf("invalid input");
	return 0;
	}
	
	y=func(width);
	printf("The area of the frame is:\%d\n",y);
}

int func(int a)
{
	int z;
	z=4*a*a+22*a;
	return z;
}








