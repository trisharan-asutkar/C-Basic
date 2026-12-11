#include <stdio.h.>
#include <stdbool.h>

int main()
{
    int size,i;
    bool isDescending = true;
    printf("enter a size of an array\n");
    scanf("%d",&size);
    int arr[size];

    for( int i = 0; i < size; i++ ) {
        printf("enter a number\n");
        scanf("%d",&arr[i]);
    }

    for( int i = 1; i < size; i++) {
        if( arr[i-1] < arr[i] ) {
            isDescending = false;
        } 
    }
    if( isDescending ) {
        printf("array is descending");
    } else {
        printf("array is not descending");
    }
    return 0;

}