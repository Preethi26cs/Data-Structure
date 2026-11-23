
#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head1 = NULL, *head2 = NULL;

struct node* create() {
    struct node *newnode, *temp, *head = NULL;
    int n, i;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if(head == NULL)
            head = temp = newnode;
        else {
            temp->next = newnode;
            temp = newnode;
        }
    }
    return head;
}

void display(struct node *head) {
    struct node *temp = head;

    if(temp == NULL) {
        printf("List is empty");
        return;
    }

    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

// Sort the linked list
void sort() {
    struct node *i, *j;
    int temp;

    for(i = head1; i != NULL; i = i->next) {
        for(j = i->next; j != NULL; j = j->next) {
            if(i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }
}

// Reverse the linked list
void reverse() {
    struct node *prev = NULL, *current = head1;
    struct node *next;

    while(current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    head1 = prev;
}

// Concatenate two linked lists
void concatenate() {
    struct node *temp;

    if(head1 == NULL) {
        head1 = head2;
        return;
    }

    temp = head1;

    while(temp->next != NULL)
        temp = temp->next;

    temp->next = head2;
}

int main() {
    int choice;

    printf("Create First Linked List\n");
    head1 = create();

    while(1) {
        printf("\n1. Sort");
        printf("\n2. Reverse");
        printf("\n3. Concatenate");
        printf("\n4. Display");
        printf("\n5. Exit");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1:
                sort();
                printf("List after sorting:\n");
                display(head1);
                break;

            case 2:
                reverse();
                printf("List after reversing:\n");
                display(head1);
                break;

            case 3:
                printf("Create Second Linked List\n");
                head2 = create();
                concatenate();
                printf("After concatenation:\n");
                display(head1);
                break;

            case 4:
                display(head1);
                break;

            case 5:
                exit(0);

            default:
                printf("Invalid choice");
        }
    }

    return 0;
}

