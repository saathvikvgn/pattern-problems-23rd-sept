/*
Now let's make it a little more interesting.

For n = 5, print:

54321
5432
543
54
5
*/

#include<stdio.h>
#include<conio.h>
main()
{
	int n,i,j;
	printf("enter n: ");
	scanf("%d",&n);
	for (i=n;i>0;i--) /* here i>0 not i<=n coz it will only keep on exe new line 
	as we are already decrementing we dont need i<=n
	*/
	{
		for(j=i;j>0;j--) //and j=i as we are decreasign and printin j val in decreasing order.
		{
			printf("%d",j);
		}
		printf("\n");
	}
}

/*
REV NOTE:

REVERSE DECREASING NUMBER PATTERN
54321
5432
543
54
5

Outer loop:
i = n ? i > 0 ? i--
i decreases after every row, so the number of
values in each row decreases.

Inner loop:
j = i ? j > 0 ? j--
j starts from the current i and decreases to 1.

printf("%d", j)
prints the numbers in decreasing order.

Example when i = 3:
j = 3 ? 2 ? 1
Output = 321

IMPORTANT:
i controls how many values are printed in a row.
j controls which values are printed.

=*** WHENVERVER WE ARE J-- WE DONT NEED TO MENTION J<= COND AS IT MAY 
NOT BE ALWAYS TRUE.
*/
