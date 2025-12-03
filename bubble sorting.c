/*write a cprogam  to arrage the element in ascending oder using bubble sort*/
#include <stdio.h>
int main()
{
	int i,j,temp,a[10], n;
	printf("\nenter the size of  the array");
	scanf("%d",&n);
	
	printf("\nenter the element");
	for(i=0;i<n-1;i++)
	scanf("%d",&a[i]);
	{
		for(j=0;j<n-i-1;j++)
		{
			if(a[i]>a[j+1])
			{
				temp=a[j+1];
				a[j+1]=a[j];
				a[j]=temp;
			}
		}
	}
	printf("\nsorted  element are");
	for(i=0;i<n;i++)
	printf("%d",a[i]);
}
