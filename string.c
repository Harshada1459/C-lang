#include<stdio.h>
void main()
{
	char s2[20],i;
	printf("enter string:");
	scanf("%s",s2); 
	
	for(i=0; s2[i]!='\0'; i++)
	{
		printf("%c",s2[i]);
	}	
}
