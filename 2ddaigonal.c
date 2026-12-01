#include<stdio.h>
void main()
{
  int i,j,row,col,sum=0;
  printf("enter how many rows cols:");
  scanf("%d%d",&row,&col);
  
  int a[row][col];
  printf("enter %d elements in array:\n",row*col);
  
  for(i=0; i<row; i++)
  {
  	for(j=0; j<col; j++)
  	{
  	  scanf("%d",&a[i][j]);	
	}
  } 
    printf("\ndisplay sum of diagonal elements:\n");	
    for(i=0; i<row; i++)
    {
     for(j=0; j<col; j++)
      {
     	if(i==j)
		 {
			sum=sum+a[i][j];
		 }
	  }
	 }
	 printf("sum=%d:",sum);
}
