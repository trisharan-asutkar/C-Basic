#include <stdio.h>
int main()
{
    int n;
    printf("enter an size of array\n");
    scanf("%d",&n);
    int arr1[n];

    for( int i = 0 ; i < n; i++ ) {
        printf("enter the elements\n");
        scanf("%d",&arr1[i]);
    }
    int k;
    printf("enter the number\n");
    scanf("%d",&k);
    int arr2[2] = { -1, -1 };
    for( int i = 0; i < n; i++ ) {
        if( arr1[i] == k ) {
            arr2[0] = i;
            arr2[1] = i;
            break;
        }
    }
    for( int j = n - 1; j >= 1; j-- ) {
        if( arr1[j] == k ) {
            arr2[1] = j;
            break;
        }
    }
    printf("this is your array\n");
    for( int i = 0; i < 2; i++ ) {
        printf("%d\n",arr2[i]);
    }
    return 0;
}