#include <stdio.h>
int main() {
    int n;
    printf("Enter the size of matrix\n");
    scanf("%d",&n);

    int arr[n][n];
    int reflexive = 1;

    printf("Enter the elements of matrix\n");
    for(int i = 0; i < n;i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d",&arr[i][j]);
        }
    }

    for(int i = 0; i < n; i++) {
        if(arr[i][i] != 1) {
            reflexive = 0;
            break;
        }
    }

    if(reflexive == 1) {
        printf("Relation is reflexive\n");
    } else {
        printf("Relation  is not reflexive\n");
    }
}