#include <stdio.h>
int main() {
    int A[100],B[100],C[200];
    int i, j, m, n, k = 0, found;

    printf("Enter the Number of elemets of set A\n");
    scanf("%d",&m);

    printf("Enter the elements of set A\n");
    for( i = 0; i < m; i++) {
        scanf("%d",&A[i]);
    }

    printf("Enter the Number of elements of set B\n");
    scanf("%d",&n);

    printf("Enter the element of set B\n");
    for(j = 0; j < n; j++) {
        scanf("%d",&B[j]);
    }

    // UNION
    for( i = 0; i < m; i++) {
        C[k++] = A[i];
    }

    for( i = 0; i < n; i++) {
        found = 0;
        for( j = 0; j < m; j++) {
            if(B[i] == A[j]) {
                found = 1;
                break;
            }
        }
        if(!found) {
            C[k++] = B[i];
        }
    }

    printf("\nUnion: ");
    for( i = 0; i < k;i++) {
        printf("%d ",C[i]);
    }

    // INTERSECTION
    printf("\nIntersection : ");
    for( i = 0; i < m; i++) {
        for( j = 0; j < n; j++) {
            if(A[i] == B[j]) {
                printf("%d ",A[i]);
            }
        }
    }

    printf("\nDifference A - B : ");
    for( i = 0; i < m; i++) {
        found = 0;
        for( j = 0; j < n; j++) {
            if(B[j] == A[i]) {
                found = 1;
                break;
            }
        }
        if(!found) {
            printf("%d ",A[i]);
        }
    }

    printf("\nDifference B - A : ");
    for( i = 0; i < n; i++) {
        found = 0;
        for( j = 0; j < m; j++) {
            if(A[j] == B[i]) {
                found = 1;
                break;
            }
        }
        if(!found) {
            printf("%d ",B[i]);
        }
    }
    return 0;
}