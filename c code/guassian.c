#include<stdio.h>
#include<stdlib.h>
#include<math.h>

int main()

{

	char ch,mat[40];
	FILE *ptr=NULL;
	ptr=fopen("mat","r");

	if (ptr==NULL)
	{
	printf("Didnt open!\n");
		exit(1);
	}
	
	
	printf("The content of %s file is:\n",mat);
	
	while((ch=fgetc(ptr))!=EOF)
	{
		printf("%c",ch);
	}


	//printf("The first one[%d]",ch[0]);






	fclose(ptr);
	printf("file closed.");

}
