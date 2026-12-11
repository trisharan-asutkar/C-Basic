#include <stdio.h>
int main() {
    int num;
    printf("enter a 5 digit number ");
    scanf("%d",&num);

    // int firstDigit = num / 10000;
    // num = num - firstDigit * 10000;
    // int secondDigit = num / 1000;
    // num = num - secondDigit * 1000;
    // int thirdDigit = num / 100;
    // num = num - thirdDigit * 100;
    // int fourthDigit = num / 10;
    // num = num - fourthDigit * 10;
    // int fifthDigit = num;

    //sum of first and last digit

    int first,last;
    first = num / 10000;
    num = num % 10;
    last = num;
    int addition = first + last;
    printf("sum of first and last digit number %d",addition);
    return  0;
}