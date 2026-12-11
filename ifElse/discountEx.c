#include <stdio.h>
int main() {
    int quantity;
    printf("enter quantity ");
    scanf("%d",&quantity);
    float price;
    printf("enter price ");
    scanf("%f",&price);

    float finalPrice;
    if(quantity >= 1000) {
        float discount = quantity * price * 10 / 100;
        float calculatedPrice = quantity * price;
        
        finalPrice = calculatedPrice - discount;
    }
    else {
        finalPrice = quantity * price;
    }
    

    printf("The final price is %f\n",finalPrice);
    return 0;
    
    
}

