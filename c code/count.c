#include<stdio.h>
int func(int arr[]);
int main()
{
    int array[]={4,14,18,20,23};
    int* p;  
    int count=0;

    for(p=array;p<(int*)(&array+1);p++)
        count++;
    printf("The no of elements in array=%d",count);

    return 0;
}
