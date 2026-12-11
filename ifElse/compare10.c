#include <stdio.h>
int main() {
    int numInput;
    printf("enter a number  ");
    scanf("%d",&numInput);

    printf("start of program\n");
    if(numInput > 10) {
        printf("%d  is greater than 10\n",numInput);
    }
    else {
        printf("%d is less than equal to 10\n",numInput);
    }
    printf("end of program\n");

    
    return 0;
}
