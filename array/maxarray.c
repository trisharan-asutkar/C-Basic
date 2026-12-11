#include <stdio.h>
#include <limits.h>
int main()
{
    int size,max,min,secondmax,secondmin;
    printf("enter an array\n");
    scanf("%d",&size);
    int arr[size];

    for( int i = 0; i < size; i++)
    {
        printf("enter an element\n");
        scanf("%d",&arr[i]);
    }
    max = INT_MIN;
    min = INT_MAX;
    for( int i = 0; i < size; i++)
    {
        if( max < arr[i]) {
            secondmax = max;
            max = arr[i];
        } else if( arr[i] > secondmax && arr[i] != max) {
            secondmax = arr[i];
        }
        if ( min > arr[i]) {
            secondmin = min;
            min = arr[i];
        } else if( arr[i] < secondmin && arr[i] != min) {
            secondmin = arr[i];
        }
    }
    printf("maximum number is %d\n",max);
    printf("minimum number is %d\n",min);
    printf("second maximum is %d\n",secondmax);
    printf("second minimum number is %d\n",secondmin);
    return 0;
}