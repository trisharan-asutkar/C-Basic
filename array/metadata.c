#include <stdio.h>
int main()
{
    int a[25], i, positive = 0, negative = 0, even = 0, odd = 0;
    for( i = 0  ; i < 25 ; i++)
    {
        printf("enter a numbers\n");
        scanf("%d",&a[i]);
    }

    for( i = 0; i < 25; i++)
    {
        if( a[i] >= 0) {
            positive++;
        } else {
            negative++;
        }
        
        if( a[i] % 2 == 0) {
            even++;
        } else {
            odd++;
        }
    }
    printf("%d is positive\n",positive);
    printf("%d is negative\n",negative);
    printf("%d is even\n",even);
    printf("%d is odd\n",odd);
    return 0;
}