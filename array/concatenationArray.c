#include <stdio.h>
int main()
{
    int m, n, i, j;
    printf("enter an size of array\n");
    scanf("%d",&m);
    int nums1[m];

    for( i = 0; i < m; i++) {
        printf("enter an number\n");
        scanf("%d",&nums1[i]);
    }
    printf("enter an size of array\n");
    scanf("%d",&n);
    int nums2[n];
    
    for( j = 0; j < n; j++) {
        printf("enter an number\n");
        scanf("%d",&nums2[j]);
    }
    
    int merge[ m + n ];
    for( i = 0; i < m; i++) {
        merge[i] = nums1[i]; 
    }
    for ( i = 0; i < n; i++ ) {
        merge[ m + i ] = nums2[i];
    }
    printf("merged array is\n");
    for( i = 0; i < m + n; i++ ) {
        printf("%d\n",merge[i]);
    }
    return 0;
}