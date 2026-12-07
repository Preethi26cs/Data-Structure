#include <stdio.h>
#include <stdlib.h>

#define MAX 5  // Maximum size of the circular queue

int queue[MAX];
int front = -1;
int rear = -1;

// Function to insert an element into the circular queue
void insert(int value) {
    // Check for Queue Overflow condition
    if ((rear + 1) % MAX == front) {
        printf("\n[Overflow] Queue is full! Cannot insert %d.\n", value);
        return;
    }

    // If queue is initially empty
    if (front == -1) {
        front = 0;
        rear = 0;
    } else {
        // Circular increment of rear
        rear = (rear + 1) % MAX;
    }

    queue[rear] = value;
    printf("\nInserted %d into the queue.\n", value);
}

// Function to delete an element from the circular queue
void deleteElement() {
    // Check for Empty Queue (Underflow) condition
    if (front == -1) {
        printf("\n[Underflow] Queue is empty! Nothing to delete.\n");
        return;
    }

    printf("\nDeleted %d from the queue.\n", queue[front]);

    // If the queue has only one element, reset pointers after deletion
    if (front == rear) {
        front = -1;
        rear = -1;
    } else {
        // Circular increment of front
        front = (front + 1) % MAX;
    }
}

// Function to display all elements in the circular queue
void display() {
    if (front == -1) {
        printf("\nQueue is empty! Nothing to display.\n");
        return;
    }

    printf("\nCircular Queue elements: ");
    int i = front;
    while (1) {
        printf("%d ", queue[i]);
        if (i == rear) {
            break;
        }
        i = (i + 1) % MAX;
    }
    printf("\n");
}

int main() {
    int choice, value;

    while (1) {
        printf("\n--- Circular Queue Operations ---\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the integer to insert: ");
                scanf("%d", &value);
                insert(value);
                break;
            case 2:
                deleteElement();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting program.\n");
                exit(0);
            default:
                printf("\nInvalid choice! Please try again.\n");
        }
    }

    return 0;
}
