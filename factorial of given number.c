/*write cprogram to print factorial of given number*/
#include <stdio.h>
int main()
{
	int num,i,fact;
	printf("enter any positive number");
	scanf("%d",num);
	for(i=1;i<=num;i++)
	{
		fact=fact*i;
	}
	printf("the factorial is%d",fact);
}
