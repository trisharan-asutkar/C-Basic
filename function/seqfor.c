#include <stdio.h>
int main()
{
    int thirdLast = 0,secondLast = 1, last = 2, result, n; 
    printf("enter a number\n");
    scanf("%d",&n);
    if( n == 2) {
        printf("sequence is 2");
    } else if( n == 1) {
        printf("sequence is 1");
    } else if( n == 0) {
        printf("sequence is 0");
    } else {
        for(int i = 3; i <= n; i++) {
            result = thirdLast + secondLast + last;
            thirdLast = secondLast;
            secondLast = last;
            last = result;
        }
        printf("sequence is %d",result);
    }
    return 0;
}