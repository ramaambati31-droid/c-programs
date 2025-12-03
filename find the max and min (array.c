/*write a c program to find smallest  and largest elements of an array*/
#include<stdio.h>
int main()
{
	int a[10],i,j,min,max,n;
	printf("\n enter the size of array");
	scanf("%d",&n);
	printf("\nenter the element");
	for(i=0;i<n;i++)
	scanf("%d",&a[i]);
	min=a[0];
	max=a[0];
	for(i=0;i<n;i++)
	{
		if(a[i]>max)
		max=a[i];
		if(a[i]<min)
		min=a[i];
	}
	printf("\nmin and max element are %d %d",min,max);
}
