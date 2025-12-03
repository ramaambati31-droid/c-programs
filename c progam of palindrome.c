/*write a c progam to check whether the given number is palindome or not*/
#include <stdio.h>
int main()
{
	int num,rev=0,tem, rem;
	printf("enter any integer number");
	scanf("%d",&num);
	tem=num;
	while(num!=0)
	{
		rem=num%10;
		rev=rev*10+rem;
		num=num/10;
	}
	if(tem==rev)
	printf("\nThe given number is palindrome %d"temp);
	else
	printf("\nThe given number is not palindrome %d"temp);
  }  
