/*The convertion script, trying my hands on it*/
#include <stdio.h>
float main()

{
	float miles;
	printf("Input value in miles:");
	scanf("%f", &miles);
	printf("\nThe value in kilometers is:%f", miles*1.6);
	printf("\nThe value in feet is:%f", miles*5280);
	printf("\nThe value in inches is:%f\n",miles*5280*12);
}
