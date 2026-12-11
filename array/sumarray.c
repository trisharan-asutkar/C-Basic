#include <stdio.h>
void printArray(int array[], int size) {
    for( int i = 0; i < size ; i++) {
        printf("%d\n",array[i]);
    }

}
int main()
{
    int size, sum = 0;
    printf("enter a size of array\n");
    scanf("%d",&size);
    int arr[size];
    for( int i = 0; i < size; i++) {
        printf("enter an numbers in array\n");
        scanf("%d",&arr[i]);
        sum = sum + arr[i];
    }
    float avg = (float) sum / size;
    printf("sum is %d\n",sum);
    printf("average is %f\n",avg);

    printArray(arr, size);

    return 0;
}