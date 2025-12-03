/*write the c progam to swap any two integer number using call by reference*/
#include <stdio.h>
void swap(int*,int*);
int main()
{
 int a, b;
 printf("\nEnter any two integers numbers");
 scanf("%d%d",&a,&b);
 printf("\nBefore swapping a and b value are %d %d",a,b);
 swap(&a,&b);
 printf("\nAfter swapping a and b value are %d %d",a,b);
}
void swap(int*x,int*y)
{
int temp;
temp=*y;
*x=*y;
*y=temp;
}
