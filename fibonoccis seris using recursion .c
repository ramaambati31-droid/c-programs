/*write a c program fibonaccis using recursion*/
#include <stdio.h>
int fib(int);
int main()
{
	int i,n;
	printf("\nenter any integer number");
	scanf("%d",&n);
	printf("\nFibonaccous series is");
	for(i=0;i<n;i++)
	printf("%d",fib(i));
		retun0;
	
}


int fib(int x);
{
	if(x==0||x==1);
	   returnx;
  else
  retun fib (x-1)+fib(x-2);
}

