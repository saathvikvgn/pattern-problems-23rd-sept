/*
Write a C program using nested for loops to print this pattern based on user input n.

For n = 5:

12345
1234
123
12
1
*/
#include<stdio.h>
#include<conio.h>
main()
{
	int n,i,j;
	printf("Enter n: ");
	scanf("%d",&n);
	for(i=n;i>0;i--)
	{
		for(j=1;j<=i;j++) /*  here we are using j=1 coz we want j to print from 1 to j<=i not from 5 to 1
		 and cz vals are increasing so j++. */
		{
			printf("%d",j);
		}
		printf("\n");
	}
}

/*
REV NOTE:

REVERSE NUMBER PATTERN
12345
1234
123
12
1

Outer loop:
i = n ==> i > 0 > i--
This makes the number of values decrease row by row.

Inner loop:
j = 1 ==> j <= i ==> j++
This prints numbers from 1 up to i.

Why j = 1?
Because every row must start from 1.

Why j++?
Because numbers need to increase:
1 2 3 4 5

Example:
i = 3
j = 1 ==> print 1
j = 2 ==> print 2
j = 3 ==> print 3
j = 4 ==> stop

So output = 123
*/
