/* 
print the following pattern using loops : 

For n = 5, print:

1
12
123
1234
12345

Use n as user input and nested for loops.

IMP NOTE: The outer loop decides which row you're on, 
and the inner loop decides how many values are printed in that row.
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
		for(j=1;j<=i;j++) /*here j=1 not j=i bcoz if j=i it only prints one val 
		if ex: i=2 and j=2 then in checking it checks j=2 ok print 2
		 then as j++ 3 <=2 is false so it goes to next iteration of i not j.*/
		{
			printf("%d",j);
		}
		printf("\n");
	}
}



