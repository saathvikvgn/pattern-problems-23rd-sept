#include<stdio.h>
main()
{
	int i,j,n;
	printf("n: ");
	scanf("%d",&n);
	for(i=n;i>0;i--)
	{
		for(j=0;j<n-i;j++)
		{
			printf(" ");
		}
		for(j=i;j>0;j--)
		{
			printf("*");
		}
		printf("\n");
	}
}
/*
========================================================
REVISION NOTE: RIGHT-ALIGNED DECREASING STAR PATTERN
========================================================

OUTPUT FOR n = 5:

*****
 ****
  ***
   **
    *

--------------------------------------------------------
STEP 1: ANALYZE THE OUTPUT
--------------------------------------------------------

There are n rows.

Observe what happens in every row:

Row       Spaces       Stars
--------------------------------
 1           0           5
 2           1           4
 3           2           3
 4           3           2
 5           4           1

So:

    Spaces  -> INCREASE by 1
    Stars   -> DECREASE by 1

--------------------------------------------------------
STEP 2: FIND THE MATHEMATICAL FORMULA
--------------------------------------------------------

Outer loop is:

    i = n ? i > 0 ? i--

Therefore:

    i = 5, 4, 3, 2, 1

The number of stars in each row is exactly i.

Therefore:

    STARS = i

For spaces:

    Row 1 ? 0 spaces
    Row 2 ? 1 space
    Row 3 ? 2 spaces
    Row 4 ? 3 spaces
    Row 5 ? 4 spaces

Since n = 5:

    Spaces = n - i

Check:

    i = 5 ? 5 - 5 = 0
    i = 4 ? 5 - 4 = 1
    i = 3 ? 5 - 3 = 2
    i = 2 ? 5 - 2 = 3
    i = 1 ? 5 - 1 = 4

Formula is correct.

--------------------------------------------------------
STEP 3: CONVERT FORMULA INTO LOOPS
--------------------------------------------------------

For spaces:

    Spaces = n - i

We need to print exactly n-i spaces.

Therefore:

    for(j=0; j<n-i; j++)
        printf(" ");

Why j=0?

Because when the required number of spaces is 0,
the loop should execute 0 times.

Example:

    n-i = 3

    j = 0 ? print space
    j = 1 ? print space
    j = 2 ? print space
    j = 3 ? stop

Therefore exactly 3 spaces are printed.

--------------------------------------------------------
For stars:
--------------------------------------------------------

Stars = i

We need to print exactly i stars.

One possible loop is:

    for(j=0; j<i; j++)
        printf("*");

Another valid method is:

    for(j=i; j>0; j--)
        printf("*");

Both print exactly i stars.

Example:

    i = 3

    j = 3 ? print *
    j = 2 ? print *
    j = 1 ? print *
    j = 0 ? stop

Output:

    ***

--------------------------------------------------------
STEP 4: UNDERSTAND THE COMPLETE STRUCTURE
--------------------------------------------------------

Outer loop:
    Controls the rows.

First inner loop:
    Prints spaces.

Second inner loop:
    Prints stars.

Therefore each row is:

    SPACES + STARS

The complete logic is:

    for(i=n; i>0; i--)
    {
        for(j=0; j<n-i; j++)
            printf(" ");

        for(j=i; j>0; j--)
            printf("*");

        printf("\n");
    }

--------------------------------------------------------
IMPORTANT PATTERN-ANALYSIS RULE
--------------------------------------------------------

DO NOT start by thinking about the C loops.

First look at the OUTPUT.

Ask:

1. How many rows are there?
2. What changes in each row?
3. Are spaces increasing or decreasing?
4. Are stars increasing or decreasing?
5. Make a table.
6. Find a mathematical relationship.
7. Convert that relationship into a loop.

For this pattern:

    Spaces ?
    Stars  ?

Therefore:

    Spaces = n-i
    Stars  = i

--------------------------------------------------------
IMPORTANT LOOP CONCEPT
--------------------------------------------------------

The comparison operator is not chosen randomly.

It depends on:

    1. Where j starts
    2. Whether j++ or j--
    3. Where j should stop

Example:

    j=0; j<n-i; j++

means:

    Start at 0
    Keep increasing
    Stop before n-i

Whereas:

    j=i; j>0; j--

means:

    Start at i
    Keep decreasing
    Stop when it reaches 0

--------------------------------------------------------
COMMON MISTAKE
--------------------------------------------------------

WRONG:

    for(j=i; j<=i; j--)

Why?

If i = 5:

    j = 5 ? 5 <= 5 ? TRUE
    j = 4 ? 4 <= 5 ? TRUE
    j = 3 ? 3 <= 5 ? TRUE
    ...

The condition continues to remain TRUE while j decreases.

So the direction of j and the comparison condition
must work together.

--------------------------------------------------------
KEY TAKEAWAY
--------------------------------------------------------

Pattern programming is mainly:

    OUTPUT
       ?
    OBSERVATION
       ?
    TABLE
       ?
    FORMULA
       ?
    LOOP CONDITION
       ?
    C PROGRAM

Do NOT memorize:

    n-i

Instead understand WHY:

    Spaces = 0,1,2,3,4

and because:

    i = 5,4,3,2,1

we get:

    Spaces = n-i

========================================================
*/
