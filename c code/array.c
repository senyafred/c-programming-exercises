/*
#include<stdio.h>
int main()
{
	int arr[5]={90,34,55,2,19};
	printf("The first entry is:%d\n",arr[0]);
	printf("The second entry is:%d\n", arr[1]);
	printf("The third entry is:%d\n", arr[2]);
	printf("The fourth entry is:%d\n",arr[3]);
	printf("The fifth entry is:%d\n", arr[4]);
}

#include<stdio.h>
int main()
{
	int i;
	int score[5];
	float total=0;
	float average;
	
	for (i=0;i<5;i++)
	{
		printf("Enter Exam score\n");	
		scanf("%d",&score[i]);
		total=total+score[i];
		
	}
	average=total/5;   
	printf("The average score is %f\n",average);
}

#include<stdio.h>
int main()

{
	int i;
	float arr[]={45.8,89.5,33.0,24.7};
	
	for (i=0;i<4;i++)
	{
	printf("arr[%d] is %f\n",i,arr[i]);

	}


}*/

#include<stdio.h>
int main()

{
	int i,j;	
	int arr[4][4]={
	{34,56,77,88},
	{23,11,23,45},
	{24,56,34,77},
	{7,87,4,0}
	};

	for (i=0;i<4;i++)
	{
		for (j=0;j<4;j++)	
		{
		printf("arr[%d][%d] is %d\n",i,j,arr[i][j]);
		}

	}
}
























