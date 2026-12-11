#include <stdio.h>
int main(){
    char a,b;
    printf("enter your character ");
    scanf("%c",&a);
    char back;
    scanf("%c",&back);
    printf("enter your character ");
    scanf("%c",&b);
    printf("%d\n", a);
    printf("%d\n", b);

    float x = (float) (a - '0');
    float y = (float) (b - '0');

    printf("x = %f\n",x);
    printf("y = %f\n",y);
    printf("%f\n", x+y);
    printf("this is your character  %c %c and sum %f", a, b, x+y);
    return 0;

}
