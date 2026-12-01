#include<stdio.h>
void main()
{
	int row,col,i,j,sum=0;
	printf("enter how many row and cols:");
	scanf("%d%d",&row,&col);
	
	int a[row][col];
	printf("\nenter %d elements in an array:\n",row*col);
	
	for(i=0; i<row; i++)
	{
		for(j=0; j<col; j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("\ndislay the sum of elements:");
	for(i=0; i<row; i++)
	{
		for(j=0; j<col; j++)
		{
			sum=sum+a[i][j];
		}
	}
	printf("\n%d",sum);	
}
