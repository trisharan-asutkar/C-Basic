#include <stdio.h>
/*void arraySize ( int arr[], int n ) {
    int sum = 0;
    int i ;
    for( i = 0; i < n; i++ ) {
        if( arr[i] == i + 1 ) {
            sum = sum + 1;
        }
    }
}*/

int main()
{
    int n;
    printf("Enter the size of the array\n");
    scanf("%d",&n);
    int arr[n];

    for( int i = 0; i < n; i++ ) {
        printf("Enter the element\n");
        scanf("%d",&arr[i]);
    }
    int size = 0;
    for( int i = 0; i < n; i++ ) {
        if( arr[i] == i + 1 ) {
            size = size + 1;
        }
    }
    int a[size];
    int k = 0;
    for( int i = 0; i < n; i++ ) {
        if( arr[i] == i + 1 ) {
            a[k] = arr[i];
            k++;
        }
    }
    for( int i = 0; i < size; i++ ) {
        printf("%d\n",a[i]);
    }
    return 0;
}
