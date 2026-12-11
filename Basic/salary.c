#include <stdio.h>
int main(){
    int salary;
    printf("enter a salary ");
    scanf("%d",&salary);
    // int dearnessAllowance = salary * 40 / 100;
    // int houseRent = salary * 20 / 100;
    // int grossSalary = salary + dearnessAllowance + houseRent;
    // printf("The gross salary is %d",grossSalary);

    if (salary == 5) {
        printf("Salary is 5");
    } else {
        printf("salary not 5");
    }

    return 0;

}