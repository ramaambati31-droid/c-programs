/*write the c program to check wether the given matrix is lower triangle matrix*/
#include <stdio.h>
int main()
{
	int mat[3][3],i,j,ltm;
	printf("\nEnter the given element of matrix");
	{
		for(i=0;i<3;i++)
		{
			for(j=0;j<3;j++)
		{
		
		scanf("%d",&mat[i][j]);
	
	}
}
for(i=0;i<3;i++)
{
	if(i<j&&mat[i][j]!=0||i>j&&mat[i][j]==0)
	{
		ltm=0;
		break;
	}
	}
}
if(ltm==1)

	printf("the given matrix is a lower triangle matrix");
	else
	
	
	printf("the given matrix is not a lower triangle matrix");
}
