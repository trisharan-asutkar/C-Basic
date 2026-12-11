#include <stdio.h>

int rec(int x)
{
    if (x == 1) {
        return 1;
    } else {
        int f = x * rec(x-1);
        return f; 
    }
}

int main()
{
    int a,fact = 1;
    printf("enter a number ");
    scanf("%d",&a);

    fact = rec(a);
    printf("factorial is %d",fact);
    return 0;
}
