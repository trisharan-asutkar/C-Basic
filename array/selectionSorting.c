#include <stdio.h>
#include <stdbool.h>
void selectionSort ( int arr[], int n){
    for( int i = 0; i < n; i++) {
        for( int j = i + 1; j < n; j++){
            if ( arr[i] > arr[j] ) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    

}
void printArray( int arr[],int n ) {
    
    for (int i = 0; i < n; i++) {
        printf("%d\n",arr[i]);
    }
}
void isAscending( int arr[], int n) {
    bool isAscending = true;
    for( int i = 1; i < n; i++) {
        if( arr[i-1] > arr[i] ) {
            isAscending = false;
        } 
    }
    if( isAscending ) {
        printf("array is ascending\n");
    } else {
        printf("array is not ascending\n");
    }
}
void isDescending ( int arr[],int n ) {
    bool isDescending = true;
    for( int i = 1; i < n ; i++) {
        if( arr[i-1] < arr[i] ) {
            isDescending = false;
        } 
    }
    if( isDescending ) {
        printf("array is descending\n");
    } else {
        printf("array is not descending\n");
    }
}    


int main() {
    int n, i;
    printf("enter an size of array\n");
    scanf("%d",&n);
    int arr[n];

    for( i = 0; i < n; i++) {
        printf("enter an number\n");
        scanf("%d",&arr[i]);
    }
    printf("This is your array\n");
    printArray ( arr,n );
    isAscending ( arr,n );
    isDescending ( arr,n );
    selectionSort( arr,n );
    isAscending ( arr,n );
    isDescending ( arr,n );
    printf("This is your sorted array\n");
    printArray ( arr, n);

    return 0;
}