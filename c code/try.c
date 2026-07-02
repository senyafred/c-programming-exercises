/*
#include<stdio.h>

int main()
{
	int i,j;
	for(i=1;i<=5;i++)
	{
		for (j=1;j<=i;j++)
		{
		printf("*");
		}
	printf("\n");
	}


}


#include<stdio.h>
int main()

{
	int a=4; 
	int b=;
	printf("the modulo is %d", a%b);

}

#include<stdio.h>
float addition(float, float);

float main()
{
	float a,b;
	float result;
	
	printf("Please enter two numbers for addition:\n");
	scanf("%f%f", &a, &b);

	result=addition(a,b);
	printf("The result is:%f\n",result);
}

float addition(float x, float y)
{
	float z;
	z=x+y;
	return z;
}

#include<stdio.h>
int main()
{
	int choice;
	printf("Please enter an input:\n");
	printf("Enter 1 for Ghana\n");
	printf("Enter 2 for USA\n");
	printf("Enter 3 for Nigeria\n");
	scanf("%d", &choice);

	switch(choice)
	{
	case 1:
	printf("Capital of Ghana: Accra\n");
	break;

	case 2:
	printf("Capital of USA: Washinton DC\n");
	break;

	case 3:
	printf("Capital of Nigeria: Lagos\n");
	break;

	default:
	printf("Invalid input\n");
	}
}
#include<stdio.h>
int main()

{
	int i,j;
	for (i=1;i<=6;i++)
	{
		for(j=1;j<=i;j++)
		{
		printf("*");
		}
	   printf("\n");
	}
}


#include<stdio.h>
int main()
{
	int i,j;
	for (i=2;i<=100;i++)
	{
		for(j=2;j<=i;j++)
		{
			if (i%j==0)
			{
			     break;
			}
		}
	 if (i==j)
		{
		printf("%d is a prime number\n",i);
		}

	}

}


#include<stdio.h>
int main()
{
	int a=10;
	int *prt;
	prt=&a;
	printf("The address of a is:%p",prt);
}*/

#include<stdio.h>
int main()
{
	int *a=NULL;
	printf("value of a:%p",a);

}






















































