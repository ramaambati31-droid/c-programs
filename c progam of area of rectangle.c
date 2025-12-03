/*write the c program of aera of rectangle*/
#include <stdio.h>
int main()
{
	float width,length,area;
	printf("enter the width of rectangle");
	scanf("%f",&width);
	
	printf("enter the length of rectangle");
	scanf("%f",&length);
	
	area=length*width;
	
	printf("the area of rectangle is:%f",area);
}
