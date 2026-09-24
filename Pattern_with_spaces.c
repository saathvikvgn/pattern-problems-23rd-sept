#include<stdio.h>
main()
{
	int i,j,n;
	printf("Enter grid val N: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=n-i;j++)
		{
			printf(" ");
		}
		for(j=1;j<=i;j++)
		{
			printf("*");
		}
		printf("\n");
	}
}

/*
REV NOTE:

RIGHT-ALIGNED STAR TRIANGLE

    *
   **
  ***
 ****
*****

There are TWO inner loops:

1. SPACE LOOP:
   j = 1 ? j <= n-i ? j++

   Spaces decrease because n-i decreases
   as i increases.

2. STAR LOOP:
   j = 1 ? j <= i ? j++

   Stars increase because i increases.

For n = 5:

Row 1 ? 4 spaces + 1 star
Row 2 ? 3 spaces + 2 stars
Row 3 ? 2 spaces + 3 stars
Row 4 ? 1 space  + 4 stars
Row 5 ? 0 spaces + 5 stars

Main idea:
Each row = SPACES + STARS
*/
