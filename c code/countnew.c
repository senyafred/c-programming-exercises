#include<stdio.h>
int func(int array[]);
int main()
{
    int arr[]={4,14,18,20,23};
int count;
	count=func(arr);
	 printf("The no of elements in array=%d",count);


}

int func(int array[])
{
    int* p;  
    int count=0;
    for(p=array;p<(int*)(&array+1);p++){
        count++;
    }
    //printf("The no of elements in array=%d",count);

    return count;
}
