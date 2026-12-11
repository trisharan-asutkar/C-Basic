#include <stdio.h>
#include <stdbool.h>
int main()
{
    int n1;
    printf("Enter the size of array\n");
    scanf("%d",&n1);
    int a[n1];

    for( int i = 0; i < n1; i++ ) {
        printf("Enter the element of array\n");
        scanf("%d",&a[i]);
    }

    int n2;
    printf("Enter the size of Subset array\n");
    scanf("%d",&n2);
    int b[n2];

    for( int j = 0; j < n2; j++ ) {
        printf("Enter the element of Subset array\n");
        scanf("%d",&b[j]);
    }
    
    for( int i = 1; i < n1; i++ ) {
        int key = a[i];
        int j = i - 1;
        while( j >= 0 && a[j] > key ) {
            a[ j + 1 ] = a[j];
            j -= 1;
        }
        a[ j + 1 ] = key;
    }

    for( int i = 1; i < n2; i++ ) {
        int key = b[i];
        int j = i - 1;
        while( j >= 0 && b[j] > key ) {
            b[ j + 1 ] = b[j];
            j -= 1;
        }
        b[ j + 1 ] = key;
    }
    bool result = true;
    for( int i = 0, j = 0; i < n1; i++ ) {
        if ( a[i] == b[j] && j != n2) {
            j++;
            result = true;
        } else if ( j == n2 ) {
            break;
        } else {
            result = false;
        }
    }
    printf("%d",result);
    return 0;
}