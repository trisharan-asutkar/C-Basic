#include <stdio.h>
#include <limits.h>
int main()
{
    int k, m, n, i, j;
    printf("enter an size of array 1\n");
    scanf("%d",&m);
    int nums1[m + 1];

    for( i = 0; i < m; i++) {
        printf("enter a elements in array 1\n");
        scanf("%d",&nums1[i]);
    }
    nums1[m] = INT_MAX;
    printf("enter an size of array 2\n");
    scanf("%d",&n);
    int nums2[n + 1];
    
    for( j = 0; j < n; j++) {
        printf("enter a elements in array 2\n");
        scanf("%d",&nums2[j]);
    }
    nums2[n] = INT_MAX;
    int merge[ m + n ];
    i = 0;
    j = 0;
    for( int k = 0; k < ( m + n ); k++ ) {
        if( nums1[i] <= nums2[j] ) {
            merge[k] = nums1[i];
            i++;
        } else {
            merge[k] = nums2[j];
            j++;
        }
    }
    printf("this is your merge array\n");
    for( k = 0; k < m + n; k ++ ) {
        printf("%d\n",merge[k]);
    } 
    return 0;
}