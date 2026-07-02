#include<stdio.h>
float main()

{
	int prin, time;
	float si, rate;
	printf("Please enter principal,period and rate:\n");
	scanf("%d%d%f",&prin, &time, &rate);
	si=prin*time*rate/100;
	printf("\nthe simple interest is:%f\n",si);



}
