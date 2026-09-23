/* To display pattern in inverse of right angled triangle.*/

#include<stdio.h>
main()
{
	int i,j;
	for(i=3;i>=0;i--)
	{
		for(j=i;j>=0 && j<=i;j--)
		{
			printf("*");
			
		}
			printf("\n");
	}

}
