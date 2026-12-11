#include <stdio.h>
int main() {
    int n;
    printf("Enter the size of matrix\n");
    scanf("%d",&n);

    int arr[n][n];
    int transitive = 1;

    printf("Enter the elements of matrix\n");
    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            scanf("%d",&arr[i][j]);
        }
    }

    for(int i = 0; i < n; i++) {
        for(int j = 0; j < n; j++) {
            for(int k = 0; k < n; k++) {
                if( arr[i][j] && arr[j][k] && !arr[i][k]) {
                    transitive = 0;
                    break;
                }
            }
            if(transitive == 0) {
                break;
            }
        }
        if(transitive == 0) {
            break;
        }
    }
    if(transitive == 1) {
        printf("Relation is transitive\n");
    } else {
        printf("Relation is not transitive\n");
    }
    return 0;
}