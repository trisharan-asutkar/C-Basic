#include <stdio.h>
int main() {
    // int sum = 0, num = 1;
    // while(num <=15){
    //     sum = sum + num;
    //     printf("sum is %d\n",sum);
    //     num = num + 1;
    //     printf("num is %d\n",num);
        
    // }
    int sum = 0, num = 15;
    while(num >= 1) {
        sum = sum + num;
        printf("sum is %d\n",sum);
        num -= 1;
        printf("num is %d\n",num);
    } 
    return 0;
}