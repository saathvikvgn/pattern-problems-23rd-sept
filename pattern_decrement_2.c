/* To display pattern based on user input grid val.*/

#include<stdio.h>
main()
{
	int i,j,n;
	printf("Enter grid val: ");
	scanf("%d",&n);
	for(i=0;i<=n;i++)
	{
		for(j=0;j<=i;j++)
		{
			printf("*");
		}
		printf("\n");
	}
}
