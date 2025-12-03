/* write  a c program to read  five subject marks and display the average*/
#include <stdio.h>
int main()
{
	float subj1,subj2,subj3,subj4,subj5,average ,total;
	printf("enter the value of 5 subject marks ");
	scanf("%f%f%f%f%f",&subj1,&subj2,&subj3,&subj4,&subj5);
	
	total=subj1+subj2+subj3+subj4+subj5;
	average=total/5;
	
	printf("the average is:%f%f%f%f%f",average);
}

