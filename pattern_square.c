/* to display * in square form.*/

#include<stdio.h>
main()
{
	int n,i,j;
	printf("enter n: ");
	scanf("%d",&n);
	for(i=0;i<n;i++)
	{
		for(j=0;j<n;j++)
		{
			printf("*");
		}
		printf("\n");
	}
}
