/*
#include<stdio.h>
int main()
{
	int i,j,y;
	int arr[5][5]={{1,2,3,4,5},{1,2,3,4,5}};
	
	for(i=0;i<5;i++)
	{
		for(j=0;j<=i;j++) 
		{	
			y=arr[j]*arr[j];		
			
		}

	}
	printf("arr[%d][%d] is %d",i,j,y);
}*/









#include<stdio.h>
int main()

{
	int i,j,k;	
	int arr[10][5];

	
	for (i=1;i<11;i++)
	{
		for(j=1;j<6;j++)
		{

		k=i*j;
		arr[i][j]=k;
		printf("%d\t",arr[i][j]);
		
		}
		printf("\n");
	} 
}

















