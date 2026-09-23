#include<stdio.h>
main()
{
	char opr;
	int m,n;
	printf("Select opr:\nAdd +\nSub -\nMul *\nDiv /\nModulo %\nEnter opr: ");
	scanf("%c",&opr);
	printf("Enter vals: ");
	scanf("%d%d",&m,&n);
	printf("\n");
	switch(opr)
	{
		case '+':
			printf("Add of %d and %d is %d",m,n,m+n);
			break;
			
		case '-':
			printf("Sub of %d and %d is %d",m,n,m-n);
			break;
			
		case '*':
			printf("Product of %d and %d is %d",m,n,m*n);		
			break;
			
		case '/':
			printf("Div of %d and %d is %d",m,n,m/n);
			break;
			
		case '%':
			printf("Rem of %d and %d is %d",m,n,m%n);
			break;
			
		default:
			printf("Invalid");	
			
		}
}
