#include<stdio.h>
void main()
{
	int a[3][3],min,max,i,j;
	
     printf("enter M*N matrix:\n");
     for(i=0; i<3; i++)
	 {
	   for(j=0; j<3; j++)
	   {
          scanf("%d",&a[i][j]);	   	
		}	
	 }
	 min=a[0][0];	
	 for(i=0; i<3; i++)
	 {
	   for(j=0; j<3; j++)
	   {
         if(a[i][j]<min)
		 {
		 	min=a[i][j];
		 } 	   	
	   }
    }
       max=a[0][0];
       for(i=0; i<3; i++)
       {
	   for(j=0; j<3; j++)
	   {
         if(a[i][j]>max)
		 {
		 	max=a[i][j];
		 } 	   	
	   }
	  }   
	    printf("\nminimum element=%d:\n",min);	
	    printf("\nmaximum element=%d:",max);		
}
