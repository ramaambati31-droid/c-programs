/*write a c program to swap two integers using call by value*/
#include<stdio.h>
void swap(int, int);
int main()
{
	int a,b;
	printf("\nenter any two integer numbers");
	scanf("%d %d",&a,&b);
	printf("\nBefore swapping a and b values are %d %d is",a,b);
	swap(&a,&b);
	printf("\nAfter swapping a and b values are %d %d is",a,b);
}
void swap(int x,int y)
{
	int temp;
	temp=y;
	x=y;
	y=temp;
}
