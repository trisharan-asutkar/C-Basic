#include <stdio.h>
int main(){
    int a,b;
    printf("enter a\n" );
    scanf("%d",&a);
    printf("enter b\n");
    scanf("%d",&b);
    printf("a=%d\n",a);
    printf("b=%d\n",b);
    //printf("majhi string = %s\n",8564);
    printf("sum of a&b is :%d\n",a+b);
    int sum =  a+b;
    int mod =  sum %2;
    printf("%d",mod);
    return 0;
}