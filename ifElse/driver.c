#include <stdio.h>
int main() {
    int age;
    char maritalStatus,sex;

    printf("enter a age\n ");
    scanf("%d",&age);
    char back;
    scanf("%c",&back);
    printf("enter a marital status\n ");
    scanf("%c",&maritalStatus);
    char front;
    scanf("%c",&front);
    printf("enter a sex\n");
    scanf("%c",&sex);

    if(maritalStatus == 'm' || maritalStatus == 'u' && sex == 'M' && age > 30 || maritalStatus == 'u' && sex == 'F' && age > 25) {
        printf("driver is insured");
    } else {
        printf("driver is not insured");
        }
    return 0;

    }
