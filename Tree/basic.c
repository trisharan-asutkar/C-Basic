#include<stdio.h>
#include<stdlib.h>

struct node{
    int val;
    struct node* leftchild;
    struct node* rightchild;
};

struct node* createNode(int x) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->val = x;
    newNode->leftchild = NULL;
    newNode->rightchild = NULL;
    return newNode;
}

void inOrder(struct node* root) {
    if(root == NULL) {
        return;
    } else {
        inOrder(root->leftchild);
        printf("%d\n",root->val);
        inOrder(root->rightchild);
    }

}

void preOrder(struct node* root) {
    if(root == NULL) {
        return;
    } else {
        printf("%d\n",root->val);
        preOrder(root->leftchild);
        preOrder(root->rightchild);
    }
}

void postOrder(struct node* root) {
    if(root == NULL) {
        return;
    } else {
        postOrder(root->leftchild);
        postOrder(root->rightchild);
        printf("%d\n",root->val);
    }
}

int main() {
    struct node* root = createNode(1);
    struct node* second = createNode(2);
    struct node* third = createNode(3);
    struct node* fourth = createNode(4);
    struct node* fifth = createNode(5);
    struct node* sixth = createNode(6);
    struct node* seventh = createNode(7);
    struct node* eighth = createNode(8);
    struct node* ninth = createNode(9);
    struct node* tenth = createNode(10);

    root->leftchild = second;
    root->rightchild = third;

    second->leftchild = fourth;
    second->rightchild = seventh;

    third->leftchild = fifth;
    third->rightchild = eighth;

    fourth->leftchild = ninth;

    fifth->rightchild = sixth;

    seventh->leftchild = tenth;

    //inOrder(root);

    //preOrder(root);

    //postOrder(root);


}