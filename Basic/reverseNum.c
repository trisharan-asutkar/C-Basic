#include <stdio.h>
int main() {
    int num;
    printf("enter a 5 digit number ");
    scanf("%d",&num);

    if (num > 9999 && num <= 99999) {
        int firstDigit = num / 10000;
        num = num % 10000;
        int secondDigit = num / 1000;
        num = num % 1000;
        int thirdDigit = num / 100;
        num = num % 100;
        int fourthDigit = num / 10;
        num = num % 10;
        int fifthDigit = num;

        int rev = fifthDigit * 10000 + fourthDigit * 1000 + thirdDigit * 100 + secondDigit * 10 + firstDigit;
        printf("reversed number is %d\n",rev);  
    } else {
        printf("error\n");
    }
    int x = 3;
    float y = 3.0;
    if (x==y) {
        printf("equal\n");
    } else {
        printf("not equal\n");
    }
    return 0;
}