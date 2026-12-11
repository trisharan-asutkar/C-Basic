#include <stdio.h>
#include <limits.h>

void merge( int arr[], int p, int q, int r){
    int n1 = q - p + 1;
    int n2 = r - q;
    int nums1[ n1 + 1 ];
    int nums2[ n2 + 1 ];
    for( int i = 0; i < n1; i++ ) {
        nums1[i] = arr [ p + i ];
    }
    for( int j = 0; j < n2; j++ ) {
        nums2[j] = arr [ q + 1 + j ];
    }
    nums1[n1] = INT_MAX;
    nums2[n2] = INT_MAX;
    int i = 0, j = 0;
    for ( int k = p; k <= r; k++ ) {
        if ( nums1[i] <= nums2[j] ) {
            arr[k] = nums1[i];
            i++;
        } else {
            arr[k] = nums2[j];
            j++;
        }
    } 
}

void mergeSort (int arr[], int p, int r ) {
    if ( p < r ) {
        int q = ( p + r ) / 2;
        mergeSort( arr, p, q);
        mergeSort( arr, q+1, r);
        merge( arr, p, q, r);
    }
}

int main()
{
    int n;
    printf("Enter the size of an array\n");
    scanf("%d",&n);
    int arr[n];

    for ( int i = 0; i < n; i++) {
        printf("Enter the element in array\n");
        scanf("%d",&arr[i]);
    }
    int p = 0;
    int r = n - 1;
    mergeSort( arr, p, r);
    printf("this is your merge array\n");
    
    for( int k = 0; k < n; k++ ) {
        printf("%d\n",arr[k]);
    }
    return 0;
}