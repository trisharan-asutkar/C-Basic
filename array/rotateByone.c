#include <stdio.h>
int main ()
{
    int n;
    printf("enter an size of array\n");
    scanf("%d",&n);
    int arr[n];

    for( int i = 0 ; i < n; i++ ) {
        printf("enter the elements\n");
        scanf("%d",&arr[i]);
    }
    /*
    for(int i = n - 1; i >= 1; i--) {
        int temp = arr[i];
        arr[i] = arr[ i - 1 ];
        arr[ i - 1 ] = temp;
    }
    printf("this is your rotated array\n");
    for( int i = 0; i < n; i++ ){
        printf("%d\n",arr[i]);
    }
    */
    int temp = arr[ n - 1];
    for( int i = n - 1; i >= 1; i--) {
        arr[i] = arr[ i - 1 ];
        
    }
    arr[0] = temp;
    printf("this is your rotated array\n");
    for( int i = 0; i < n; i++ ){
        printf("%d\n",arr[i]);
    }
    return 0;
}