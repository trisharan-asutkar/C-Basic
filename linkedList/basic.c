#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node* next;
};

int main() {

    struct node* head = NULL;
    head = (struct node*)malloc(sizeof(struct node));
    head->data = 5;
    head->next = NULL;
    printf("hello\n");
    printf("%d\n",head->data);
    
    struct node* second = NULL;
    second =(struct node*)malloc(sizeof(struct node));
    head->next = second;
    second->data = 17;
    second->next = NULL;
    printf("%d\n",second->data);

    struct node* third = NULL;
    third = (struct node*)malloc(sizeof(struct node));
    second->next = third;
    third->data = 9;
    third->next = NULL;
    printf("%d\n",third->data);

    printf("%d",head->next->data);
    return 0;
}