#include<stdio.h>
void main()
{
   int a[3][3],i,j,sum=0;
   
   printf("\nenter M*N matrix\n");
   for(i=0; i<3; i++)
   {
     for(j=0; j<3; j++)
	 {
	 	scanf("%d",&a[i][j]);
	 }   	
   }	
   for(i=0; i<3; i++)
   {
   	sum=sum+a[i][i];
   }
	printf("\nsum of diagonal elements=%d",sum);	
}
