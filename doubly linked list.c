#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *prev, *next;
};

struct node *head = NULL;

void create() {
    struct node *newnode, *temp;
    int n, i;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for(i=0; i<n; i++) {
        newnode = malloc(sizeof(struct node));
        printf("Enter data: ");
        scanf("%d", &newnode->data);
        newnode->prev = newnode->next = NULL;
        if(head == NULL) head = newnode;
        else {
            temp = head;
            while(temp->next != NULL) temp = temp->next;
            temp->next = newnode;
            newnode->prev = temp;
        }
    }
}

void insertLeft(int key, int value) {
    struct node *temp = head, *newnode;
    while(temp != NULL && temp->data != key) temp = temp->next;
    if(temp == NULL) return;
    newnode = malloc(sizeof(struct node));
    newnode->data = value;
    newnode->prev = temp->prev;
    newnode->next = temp;
    if(temp->prev != NULL) temp->prev->next = newnode;
    else head = newnode;
    temp->prev = newnode;
}

void deleteNode(int key) {
    struct node *temp = head;
    while(temp != NULL && temp->data != key) temp = temp->next;
    if(temp == NULL) return;
    if(temp->prev != NULL) temp->prev->next = temp->next;
    else head = temp->next;
    if(temp->next != NULL) temp->next->prev = temp->prev;
    free(temp);
}

void display() {
    struct node *temp = head;
    while(temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int ch, key, value;
    create();
    do {
        printf("\n1.Insert Left 2.Delete 3.Display 4.Exit\n");
        scanf("%d", &ch);
        switch(ch) {
            case 1:
                printf("Enter key and new value: ");
                scanf("%d%d", &key, &value);
                insertLeft(key, value);
                break;
            case 2:
                printf("Enter value to delete: ");
                scanf("%d", &key);
                deleteNode(key);
                break;
            case 3: display(); break;
        }
    } while(ch != 4);
    return 0;
}
