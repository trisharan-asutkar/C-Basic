#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node* left;
    struct Node* right;
};
struct Node* insert( struct Node* root,int key) {
    if( root == NULL) {
        root = (struct Node*)malloc(sizeof(struct Node));
        root->data = key;
        root->left = NULL;
        root->right = NULL;
        printf("Element inserted Successfully\n");
    } else if( root->data > key) {
        root->left = insert(root->left,key);

    } else if( root->data < key) {
        root->right = insert(root->right,key);
    } else if(root->data == key) {
        printf("Invalid Element\n");
    }
    return root;
}
int main() {
    struct Node* root = NULL;

    while(1) {
        printf("1. INSERT ELEMENT\n");
        printf("2. DELETE ELEMENT\n");
        printf("3. DISPLAY ELEMENT\n");
        printf("4. EXIT\n");
        
        int choice;
        printf("Enter your choice\n");
        scanf("%d",&choice);

        switch(choice) {
            case 1: 
                int input;
                printf("Enter Element to insert\n");
                scanf("%d",&input);
                root = insert(root,input);
                break;
            case 2:

                break;
            case 3:

                break;
            case 4: 
                printf("program terminated\n");
                return 0;
        }
    }
}