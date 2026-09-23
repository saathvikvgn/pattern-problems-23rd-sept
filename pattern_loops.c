/* to display pattern in right angled triangle form.*/

#include<stdio.h>
main()
{
	int i,j;
	for(i=0;i<5;i++)
	{
		for(j=0;j<=i;j++)
		{
			printf("*");
		}
		printf("\n");
	}

}
