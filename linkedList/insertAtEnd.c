#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node* next;
};

struct node* insertElement(struct node* head, int x) {
    if (head == NULL) {
        head = (struct node*)malloc(sizeof(struct node));
        head->data = x;
        head->next = NULL;
    } else {
        struct node* travel = head;
        while (travel->next != NULL) {
            travel = travel->next;
        }

        struct node* newNode = NULL;
        newNode = (struct node*)malloc(sizeof(struct node));
        newNode->data = x;
        newNode->next = NULL;
        travel->next = newNode;
        
    }
    return head;
}

void display(struct node* head) {
    struct node* travel = head;
    while(travel != NULL) {
        printf("%d ",travel->data);
        travel = travel->next;
    }
    printf("\n");
}

int main() {
    
    struct node* head = NULL;

    while(1) {
        printf("1.Insert element\n");
        printf("2.Display element\n");
        printf("3.Exit\n");

        int choice;
        printf("Enter your choice\n");
        scanf("%d",&choice);

        switch(choice) {
            case 1:
                int input;
                printf("Enter Element to Insert\n");
                scanf("%d",&input);
                head = insertElement(head,input);
                break;
            case 2:
                display(head);
                break;
            case 3:
                return 0;
            default:
                printf("Invalid choice\n");
        }
    }
}