#include <stdio.h>
int main() {
    int a,b,p = 1;
    printf("enter a  first number ");
    scanf("%d",&a);
    printf("enter a second number ");
    scanf("%d",&b);

    for(int i=1;i<=b;i++) {
      p = p * a ;
    } 
    printf("power is %d",p);
    
    return 0;
}