/*write a c program  to print duplicate element in array*/
#include<stdio.h>
int mian()
{
	int a[100],n,i,j;
	printf("Enter number of element");
	scanf("%d",&n);
	printf("Duplicate element are:\n");
	for(i=0;i<n;i++)
	  scanf("%d",&a[i]);
	  printf("Duplicant element are:\n");
	  for(i=0;i<n;i++)
	  {
	  	for(j=i+1;j<n;j++)
	  	{
	  	     if(a[i]==a[j])
	  	{
	          printf("%d",a[i]);
	 	       break;
		 	  }
		  }
	  }

}
