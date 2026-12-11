#include <stdio.h>

void merge(int* nums1, int nums1Size, int m, int* nums2, int nums2Size, int n) {
    int nums3[m];
    for( int k = 0; k < m; k++ ) {
        nums3[k] = nums1[k];
    }
    
    int j = 0;
    int k = 0;
    for( int i = 0; i < ( m + n ); i++ ) {
        if( k < m && j < n ) {
            if ( nums3[k] <= nums2[j] ) {
                nums1[i] = nums3[k];
                k++;
            } else {
                nums1[i] = nums2[j];
                j++;
            }
        } else if( k < m ) {
            nums1[i] = nums3[k];
            k++;
        } else {
            nums1[i] = nums2[j];
            j++;
        }
    }
}

int main()
{
    int n1;
    printf("Enter the size of array 1\n");
    scanf("%d",&n1);

    int n2;
    printf("Enter the size of array 2\n");
    scanf("%d",&n2);

    int nums1[n1 + n2];
    int nums2[n2];

    for( int i = 0; i < n1; i++ ) {
        printf("enter the element of array 1\n");
        scanf("%d",&nums1[i]);
    }

    for( int j = 0; j < n2; j++ ) {
        printf("Enter the element of array 2\n");
        scanf("%d",&nums2[j]);
    }

    for( int i = n1; i < ( n1 + n2 ); i++ ) {
        nums1[i] = 0;
    }

    merge( nums1, n1+n2, n1, nums2, n2, n2);

    printf("this is your merge array\n");
    for( int i = 0; i < ( n1 + n2 ) ; i++ ) {
        printf("%d\n",nums1[i]);
    }
    return 0;
}