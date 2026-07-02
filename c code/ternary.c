/*
#include <stdio.h>
int main()

{
	int a=100, b=17;
	(a<b)? printf("a is less than b"): printf("a is greater than b");

}
*/

/*
#include <stdio.h>
int main()
{
	int a, b, c;

	printf("Please enter three numbers a, b & c\n");
	scanf("%d%d%d", &a, &b, &c);
	/*a=100;
	b=15;
	c=50;*/
	(a>b)?((a>c)?printf("a is the largest"):printf("c is the lagest")):((b>c)?printf("b is the largest"):printf("c is the largest"));

}
*/

#include <stdio.h>
int main()
{
	int a,b,c,d;
	printf("Please enter values for a, b, c & d\n");
	scanf("%d%d%d%d", &a, &b, &c, &d);

	(a>b)?((a>c)?((a>d)?printf("a is the largest"):printf("d is the largest")):((c>d)?printf("c is the largest"):printf("d is the largest")):((b>c)?((b>d)?printf("b is the largest"):printf("d is the largest")):((c>d)?printf("c is the largest")):printf("d is the largest")));
}
