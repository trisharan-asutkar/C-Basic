#include <stdio.h>

int binarysearch ( int arr[], int n, int target ) {
    int low = 0, high = n - 1, mid, res;
    while( low <= high ) {
        int mid =  ( high + low) / 2;
        if ( arr[mid] == target ) {
            res = mid;
            high = mid - 1;
        } else if ( arr[mid] < target ) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return res;
}

int main()
{
    int n;
    printf("enter the size of an array\n");
    scanf("%d",&n);
    int arr[n];

    for( int i = 0; i < n; i++ ) {
        printf("enter the elements of an sorted array\n");
        scanf("%d",&arr[i]);
    }
    int target;
    printf("enter the target\n");
    scanf("%d",&target);

    int result = binarysearch ( arr, n, target);

    if ( result != -1) {
        printf("element found at index %d\n",result);
    } else {
        printf("element is not found\n");
    }
    return 0;
}