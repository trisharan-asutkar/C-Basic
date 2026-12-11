#include <stdio.h>
int main() {
    int c,d;
    printf("enter a number c = ");
    scanf("%d",&c);
    printf("enter a number d = ");
    scanf("%d",&d);
    // int temp;
    // temp = c;
    // c = d;
    // d = temp;
    c = c+d;
    d = c-d;
    c = c-d;
    printf("c is %d\n",c);
    printf("d is %d\n",d); 
    return 0;
}