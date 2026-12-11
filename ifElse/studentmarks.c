#include <stdio.h>
int main() {
    int a,b,c,d,e;
    printf("enter a marks ");
    scanf("%d %d %d %d %d",&a, &b, &c, &d, &e);
    int percentage = ( a + b + c + d + e ) / 5;
    if(percentage >= 60){
        printf("first division");
    } else {
        if ( percentage >=50){
            printf("second division");
        } else {
            if (percentage >= 40){
                printf("third division");
            } else {
                printf("fail");
            }
        }
    } return 0;
}