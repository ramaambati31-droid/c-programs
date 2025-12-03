/*write a c program to evaluate the following expression*/
#include <stdio.h>
int main()
{
	int a,b,c,d,result,j,i;
	printf("enter any four values");
	scanf("%d%d%d%d",&a,&b,&c,&d);
	
	result=a/b*c-b+a*d/3;
	
	printf("the expression is:%d",result);
	
	

	printf("\n enter i value");
	scanf("%d",&i);
	j=(i++)+(++i);
	
	printf("the value of j is:%d",j);
}


