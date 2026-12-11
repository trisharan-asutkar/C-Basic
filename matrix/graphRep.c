#include <stdio.h>
#define MAX 10
int main() {
    int  n, e;
    int matrix[MAX][MAX] = {0};
    int u,v;
    printf("enter the no. of vertex\n");
    scanf("%d",&n);

    printf("Enter the no. of edges\n");
    scanf("%d",&e);

    printf("Enter edges( U V ) : \n");

    for( int i = 0; i < e; i++) {
        scanf("%d %d",&u,&v);

        matrix[u][v] = 1;
        matrix[v][u] = 1;
    }

    printf("Adjacency Matrix : \n");
    for( int i = 0; i < n; i++) {
        for(int j = 0; j < e; j++) {
            printf("%d ",matrix[i][j]);
        }
        printf("\n");
    }

    printf("\n Adjacency List :\n");
    for( int i = 0; i < n;i++) {
        printf("%d: ",i);
        for(int j = 0; j < e; j++) {
            if(matrix[i][j] == 1) {
                printf("%d ",j);
            }
        }
        printf("\n");
    }
    return 0;


}