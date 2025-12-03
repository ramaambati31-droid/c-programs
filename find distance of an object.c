/*Write a C program  to find the distance travelled by an object*/
#include<stdio.h>
int main()
{
	float acc,vel,dist;
	int time;
	
	printf("Enter value for accleration");
	scanf("%f",&acc);
	
	printf("Enter value for velocity");
	scanf("%f",&vel);
	
	printf("\nEnter value for time");
	scanf("%d,&time");
	
	dist=(vel*time)+(acc*time*time)/2;
	
	printf("\nThe distance is %f",dist);
	
	
	 
}
