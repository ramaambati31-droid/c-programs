/*write a c progarm to print string handling function*/
#include <stdio.h>
int main()
{
	char s1[20],s2[20],s3[20];
	printf("\n1. length of the string");
	printf("\n2. copy form he string");
	printf("\n3. concatenation of two string");
	printf("\n4. comparision of two string");
	printf("\n5. reverse of two string");
	printf("\n6. converting into lowercase");
	printf("\n7. converting into uppercase");
	printf("\nEnter your choice");
	scanf("%d",&choice);
	switch(choice)
	{
		case1:
			{
				printf("\nEnter the string");
				scanf("%[^\n]",s1);
				printf("Length of the giben string is %d",strlen(s1));
				break;
			}
			case 2:
				{
					printrf("\n Enter the source string");
					scanf("%[^\n]",s1);
					strcpy(s2,s1);
					printf("After copy the destination string is %s,s2");
					break;
				}
				case 3:
					{
						printf("\n enter the string1");
						scanf("%[^\n]",s1);
						printf("\nEnter the string2");
						scanf("%[^\n]",s2);
						printf("After concatenation the string is %s",s1);
						break;
					}
					case 4:
						printf("\nEnter the string1");
						scanf("%[^\n]",s1);
						printf("\n Enter the string2");
						scanf("%[^\n]",s2);
						val=strcamp(s1,s2);
						if(val=0)
						printf("string are equal");
						else
						printf("string are  not equal");
						break;
					}
					case 5:
						printf("\nEnter any string");
						else
						printf("The reverse of string is %s,strrev(s1)");
						break;
					}
					defalut:
						printf("Please choose any one option from the above menu");
	}
	
}
