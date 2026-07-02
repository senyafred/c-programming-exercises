#include<stdio.h>
#include<math.h>
void func(int arr[],int value);
int main()

{
	int value;

	int arr[5]={55,34,65,14,3};
	printf("Enter power value:");
	scanf("%d",&value);

	func(arr,value);
}

void func(int arr[],int value)
{
	int i;
	for(i=0;i<5;i++)
	{
	printf("The arr[%d] is: %f\n",(i+1), pow(arr[i],value));
	}
}
