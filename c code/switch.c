/*A C script that allows the user to perform computation on two numbers using the switch command */

#include <stdio.h>
int main()

{
	char choice;
	int a, b;
	printf("Please enter two numbers:");
	scanf("%d%d", &a, &b);
	
	printf("Please enter an operation character to perform:");
	scanf("%c", &choice);

	switch(choice)
	{
	
	case '+':
	printf(" Addition of the two numbers is:%d", a+b);
	break;

	case '-':
	printf(" Subtraction of the two numbers is:%d", a-b);
	break;

	case '*':
	printf("Multiplication of the two numbers is:%d", a*b);
	break;

	case '/':
	printf("Division of the two numbers is:%d", a/b);
	break;

	default:
	printf("Invalid operator");
        }
}
