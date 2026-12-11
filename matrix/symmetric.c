#include <stdio.h>
int main() {
    int n;
    printf("Enter the size of matrix\n");
    scanf("%d",&n);

    int arr[n][n];
    int symmetric = 1; 
    printf("Enter elements of matrix\n");
    for(int i = 0;i < n;i++) {
        for(int j = 0;j < n;j++) {
            scanf("%d",&arr[i][j]);
        }
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0;j < n;j++) {
            if(arr[i][j] != arr[j][i]) {
                symmetric = 0;
                break;
            }
        }
        if(symmetric == 0) {
            break;
        }
    }
    if(symmetric == 1) {
        printf("The given relation is Symmetric\n");
    } else {
        printf("Relation is not symmetric\n");
    }
    return 0;
}