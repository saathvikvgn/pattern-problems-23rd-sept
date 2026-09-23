/* use loops to produce this pattern;
Now modify your program to produce:

1
22
333
4444
55555

For n = 5.

Hint: Notice that the number being printed is related to i, not j.


*/

#include<stdio.h>
#include<conio.h>
main()
{
	int n,i,j;
	printf("enter grid val: ");
	scanf("%d",&n);
	for(i=1;i<=n;i++)
	{
		for(j=1;j<=i;j++) //here we use j=1 as we want no to print in order not a single line.
		{
			printf("%d",i);
		}
		printf("\n");
	}
}

/*
 1
   22
   333
   4444
   55555

   Outer loop (i) -> decides which number to print.
   Inner loop (j) -> decides how many times to print it.
   printf("%d", i) prints the same number repeatedly.

   Example: i = 4
   j runs 4 times -> 4444
   
i ==> Which row?
j ==> How many / which values inside the row?
printf(i) ==> Repeat row number
printf(j) ==> Print changing numbers.

*/

