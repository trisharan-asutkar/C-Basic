#include <stdio.h>
int main() {
    int result1,result2;
    int isEquivalent = 1;

    printf("A  B  | result1 == result2 | Equal\n");
    for( int A = 0;A < 2; A++) {
        for( int B = 0; B < 2; B++) {
            result1 = A && B;
            result2 = A || B;

            int equal = ( result1 == result2);

            if( result1 != result2) {
                isEquivalent = 0;
            }

            printf("%d  %d | %d == %d | %d\n",A,B,result1,result2,equal);
        }
    }
    if(isEquivalent) {
        printf("The result1 and result2 are equal\n");
    } else {
        printf("The result1 and result2 are not equal\n");
    }
}