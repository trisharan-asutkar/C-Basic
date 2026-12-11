#include <stdio.h>
int main() {
    for(int ep = 1; ep <= 10 ; ep++) {
        int hr;
        printf("enter an hr\n");
        scanf("%d",&hr);
        
        if(hr > 40){
            hr = hr - 40;
            int overpay = hr * 12;
            printf("overpay is %d\n",overpay);
        } else {
            printf("overpay is 0\n");
        }
    } 
    return 0;
}