#include <stdio.h>

int rec (int b)
{
	int fact = 1;
	for (int i = 1; i <= b; i++)
		fact = fact * i;
	return (fact);
}

int main()
{
	int n,fact;
	printf("enter a number ");
	scanf("%d",&n);
	fact = rec(n);
	printf("factorial is %d",fact);
	return 0;
}


