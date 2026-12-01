#include<stdio.h>
void main()
{
	int i,j,row,col;
	printf("enter how many rows and cols:");
	scanf("%d%d",&row,&col);
	
	printf("\nenter %d elements in an array:\n",row*col);
	
	int a[row][col];
	for(i=0; i<row; i++)
	{
		for(j=0; j<col; j++)
		{
			scanf("%d",&a[i][j]);
		}
	}
	printf("\ndislay even numbers in array:\n");
	  for(i=0; i<row; i++)
      {
		for(j=0; j<col; j++)
		{
			if(a[i][j]%2==0)
			{
				printf("\n%d",a[i][j]);
			}
		}
     }
}
