#include <stdio.h>
#include <stdbool.h>

int main() {
    bool shouldLoop = true;

    while(shouldLoop) {
        float a,b;
        printf("enter first number ");
        scanf("%f",&a);
        printf("enter second number ");
        scanf("%f",&b);
        int choice;

        printf("1 : addition\n");
        printf("2 : substraction\n");
        printf("3 : multiplication\n");
        printf("4 : division\n");
        printf("5 : exit\n");
        printf("enter your choice ");
        scanf("%d",&choice);

        switch(choice) {
            case 1:
                float addition = a + b;
                printf("addition is %f\n",addition);
                break;
            case 2:
                float substraction = a - b;
                printf("substraction is %f\n",substraction);
                break;
            case 3:
                float multiplication = a * b;
                printf("multiplication is %f\n",multiplication);
                break;
            case 4:
                float division = a / b;
                printf("division is %f\n",division);
                break;
            case 5:
                shouldLoop = false;
                break;

            default:
                printf("Error!!!!! Wrong input for choice!");
        }
    }
    
    return 0;
}