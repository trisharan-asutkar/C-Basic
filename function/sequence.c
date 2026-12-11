#include <stdio.h>

int rec(int a)
{   
    if( a == 1) {
        return 1;
    } else if( a == 0) {
        return 0;
    } else {
        return rec ( a - 1) + rec ( a - 2);
    }
}

int main()
{
    int a,seq;
    printf("enter a number ");
    scanf("%d",&a);

    seq = rec(a);
    printf("sequence is %d",seq);
    return 0;
}
