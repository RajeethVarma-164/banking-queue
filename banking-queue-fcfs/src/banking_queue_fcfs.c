#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 100
#define NAME_SIZE 50

typedef struct {
    int tokenNumber;
    char name[NAME_SIZE];
} Customer;

Customer queue[MAX];
int front = -1;
int rear = -1;
int tokenCounter = 1;

int isFull() {
    return rear == MAX - 1;
}

int isEmpty() {
    return front == -1 || front > rear;
}

void addCustomer() {
    if (isFull()) {
        printf("Queue is full. Cannot add more customers.\n");
        return;
    }

    char customerName[NAME_SIZE];
    printf("Enter customer name: ");
    scanf(" %49[^\n]", customerName);

    if (front == -1) {
        front = 0;
    }

    rear++;
    queue[rear].tokenNumber = tokenCounter++;
    strcpy(queue[rear].name, customerName);

    printf("Customer %s added with Token Number: %d\n", queue[rear].name, queue[rear].tokenNumber);
}

void serveCustomer() {
    if (isEmpty()) {
        printf("No customers waiting in the queue.\n");
        return;
    }

    printf("Serving Customer: Token %d - %s\n", queue[front].tokenNumber, queue[front].name);
    front++;

    if (front > rear) {
        front = -1;
        rear = -1;
    }
}

void displayQueue() {
    if (isEmpty()) {
        printf("Queue is empty.\n");
        return;
    }

    printf("Current Queue:\n");
    for (int i = front; i <= rear; i++) {
        printf("Token %d - %s\n", queue[i].tokenNumber, queue[i].name);
    }
}

int main() {
    int choice;

    while (1) {
        printf("\n===== Banking Queue System using FCFS =====\n");
        printf("1. Add Customer\n");
        printf("2. Serve Customer\n");
        printf("3. Display Queue\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");

        if (scanf("%d", &choice) != 1) {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch (choice) {
            case 1:
                addCustomer();
                break;
            case 2:
                serveCustomer();
                break;
            case 3:
                displayQueue();
                break;
            case 4:
                printf("Thank you for using Banking Queue System.\n");
                exit(0);
            default:
                printf("Invalid choice. Please try again.\n");
        }
    }

    return 0;
}
