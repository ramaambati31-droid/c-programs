/*write  a c progarm factorial of given numbers using recusion*/
#include<stdio.h>
int fact(int);
int main()
{
	int n;
	printf("\nenter any any +ve integer");
	scanf("%d",&n);
	printf("\nfatorial is %d",fact(n));
}
int fact(int x)
{		
if(x==1)
	
	return 1;
	else return x*fact(x-1);
}
