#include <stdio.h>
int main (){
    // area of rectangle
    int a,b;
    printf("enter a = ");
    scanf("%d",&a);
    printf("enter b = ");
    scanf("%d",&b);
    printf("area of rectangle is :%d\n",a*b);
    //perimeter of rectangle
    printf("perimeter of rectangle with side %d and %d is :%d\n", a, b, 2*(a+b));
    printf( "division = %d\n", a/b);
    return 0;
}