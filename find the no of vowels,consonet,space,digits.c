/*write a c progam to find the number of vowels,consonets,spaces,digits*/
#include <stdio.h> 
int main()
{
char sent[10];
int v,c,d,s,i;
printf("\nenter the sentence");
scanf("%[^\n]",sent);
for(i=0;sent[i]!='0';i++)
{
	if(sent[i]=='a'||sent[i]=='e'||sent[i]=='i'||sent[i]=='o'||sent[i]=='u'||
	sent[i]=='A'||sent[i]=='E'||sent[i]=='I'||sent[i]=='O'||sent[i]=='U')
	
	V++;
	
	else if(sent[i]>='a'&&sent[i]<='z')
	c++;
	else if(sent[i]>='0'&&sent[i]<='9')
	d++;
	else if(sent[i]=='')
	s++
}
	printf(Vowels%d, Consonets%d, Digits %d, Space%d",v,c,d,s);
}
