#include<stdio.h>
void capital(int);

int main()
{
	int choice;

	printf("Provide an input to view capital city\n");
	printf("Enter 1 for Ghana:\n");
	printf("Enter 2 for USA:\n");
	printf("Enter 3 for Nigeria:\n");
	scanf("%d", &choice);

	capital(choice);
}

void capital(int ch)
{
	switch(ch)
	{
	case 1:
	printf("Capital: Accra\n");
	break;
	case 2:
	printf("Capital: Washinton DC\n");	
	break;
	case 3:
	printf("Capital: Lagos\n");
	break;
	default:
	printf("Invalid input\n");
	}

}
