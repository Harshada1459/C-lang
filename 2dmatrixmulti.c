#include<stdio.h>
void main()
{
   int i,j,row,col;
   printf("enter how many rows and cols:");
   scanf("%d%d",&row,&col);
  
   int a[row][col],b[i][j],c[i][j];
   
    printf("\nenter %d elements in 1st matrix:\n",row*col);
     for(i=0; i<row; i++)
   {
   	 for(j=0; j<col; j++)
   	 {
   	 	scanf("%d",&a[i][j]);
	 }
	}
	printf("\nenter %d elements in 2nd matrix:\n",row*col);
	for(i=0; i<row; i++)
   {
   	 for(j=0; j<col; j++)
   	 {
   	 	scanf("%d",&b[i][j]);
	 }
	}	
	for(i=0; i<row; i++)
   {
   	 for(j=0; j<col; j++)
   	 {
   	 	c[i][j]=a[i][j]*b[i][j];
	 }
	}	
	printf("\nmultiplication of two matrix\n");
	
	for(i=0; i<row; i++)
   {
   	 for(j=0; j<col; j++)
   	 {
   	 	printf("%d ",c[i][j]);
	 }
	 printf("\n");
	}		
}
