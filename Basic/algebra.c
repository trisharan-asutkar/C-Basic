#include <stdio.h>
int main(){
    int a,b;
    printf("Enter First Number = ");
    scanf("%d",&a);
    printf("Enter Second Number = ");
    scanf("%d",&b);

    // calculations
    int addition = a+b;
    int substraction = a-b;
    int multiplication = a*b;
    float division = ((float) a) / ((float) b);

    // printfs
    printf("addition = %d\n", addition);
    printf("substraction = %d\n",substraction);
    printf("multiplication = %d\n",multiplication);
    printf("division = %f\n",division);
    return 0;
}