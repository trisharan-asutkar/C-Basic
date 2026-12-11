#include <stdio.h>
int main()
{
    int m;
    printf("Enter the size of array 1\n");
    scanf("%d",&m);

    int n;
    printf("Enter the size of array 2\n");
    scanf("%d",&n);

    int nums1[ m + n ];
    int nums2[n];

    for( int i = 0; i < m; i++ ) {
        printf("Enter the elements of array 1\n");
        scanf("%d",&nums1[i]);
    }

    

    for( int i = 0; i < n; i++ ) {
        printf("Enter the elements of array 2\n");
        scanf("%d",&nums2[i]);
    }

    for( int i = m; i < ( m + n ); i++ ) {
        nums1[i] = 0;
    }

    int i = m - 1;
    int j = n - 1;
    int k = m + n - 1;
    while( i >= 0 && j >= 0 ) {
        if( nums1[i] > nums2[j] ) {
            nums1[k] = nums1[i];
            i--;
        } else {
            nums1[k] = nums2[j];
            j--;
        }
        k--;
    }
    while( j >= 0 ) {
        nums1[k] = nums2[j];
        j--;
        k--;
    }
    printf("This is your merge array\n");
    for( int k = 0; k < ( m + n ); k++ ) {
        printf("%d\n",nums1[k]);
    }
    return 0;
}