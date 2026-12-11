#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n;
    printf("Enter the size of array\n");
    scanf("%d",&n);
    int arr[n];

    for( int i = 0; i < n; i++ ) {
        printf("Enter the element of array\n");
        scanf("%d",&arr[i]);
    }
    bool result = true;
    for ( int i = 0; i < n; i++ ) {
        int rem, rev = 0, original;
        original = arr[i];
        while( arr[i] != 0 ) {
            rem = arr[i] % 10;
            rev = rev * 10 + rem;
            arr[i] /= 10;
        }
        if ( original == rev ) {
            result = true;
        } else {
            result = false;
            break;
        }
    }
    printf("%d",result);
    return 0;
}