#include<stdio.h>
main()
{
	int n,i,j;
	printf("enter grid val: ");
	scanf("%d",&n);
	for(i=n;i>0;i--)
	{
		for(j=i;j<=i&&j>0;j--)
		{
			printf("*");
		}
		printf("\n");
	}
}
