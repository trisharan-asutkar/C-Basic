#include <stdio.h>
int main()
{
    int n1;
    printf("enter the size of array\n");
    scanf("%d",&n1);
    int a[n1];

    for( int i = 0; i < n1; i++ ) {
        printf("enter the elements of array\n");
        scanf("%d",&a[i]);
    }
    int value;
    printf("enter the value \n");
    scanf("%d",&value);

    a[n1] = value; 
    printf("This is your array\n");
    for( int i = 0; i <= n1; i++ ) {
        printf("%d\n",a[i]);
    }
    return 0;
}