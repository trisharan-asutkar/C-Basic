#include <stdio.h>
int main() {
    int salary;
    printf("Enter a salary ");
    scanf("%d",&salary);
    int grossSalary;
    int hra;
    int da;
    if (salary < 1500) {
        hra = salary * 10 / 100;
        da = salary * 90 / 100;
        
    } else {
        hra = 500;
        da = salary * 98 / 100;
    }
    grossSalary = salary + hra + da;
    printf("The gross salary is %d",grossSalary);
    return 0;
}
