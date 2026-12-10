
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 5

typedef struct {
    int orderId;
    char customer[50];
    char food[50];
    int quantity;
} Order;

// Normal Queue
Order queue[MAX];
int front = -1, rear = -1;

// Circular Queue
Order cq[MAX];
int cfront = -1, crear = -1;

// Deque
Order deque[MAX];
int dfront = -1, drear = -1;

int nextId = 1;

// Input order details
Order createOrder() {
    Order o;

    o.orderId = nextId++;

    printf("Enter customer name: ");
    scanf(" %49[^\n]", o.customer);

    printf("Enter food item: ");
    scanf(" %49[^\n]", o.food);

    printf("Enter quantity: ");
    scanf("%d", &o.quantity);

    return o;
}

void displayOrder(Order o) {
    printf("\nOrder ID: %d", o.orderId);
    printf("\nCustomer: %s", o.customer);
    printf("\nFood: %s", o.food);
    printf("\nQuantity: %d\n", o.quantity);
}

// 1. NORMAL QUEUE

void enqueue() {
    if (rear == MAX - 1) {
        printf("\nQueue is full!\n");
        return;
    }

    Order o = createOrder();

    if (front == -1)
        front = 0;

    queue[++rear] = o;

    printf("\nOrder added successfully!\n");
}

void dequeue() {
    if (front == -1 || front > rear) {
        printf("\nNo pending orders!\n");
        return;
    }

    printf("\nProcessing order:");
    displayOrder(queue[front]);

    front++;

    if (front > rear)
        front = rear = -1;
}

void displayQueue() {
    if (front == -1) {
        printf("\nQueue is empty!\n");
        return;
    }

    printf("\n--- Pending Orders ---\n");

    for (int i = front; i <= rear; i++)
        displayOrder(queue[i]);
}

// 2. CIRCULAR QUEUE

void circularEnqueue() {
    if ((crear + 1) % MAX == cfront) {
        printf("\nCircular Queue is full!\n");
        return;
    }

    Order o = createOrder();

    if (cfront == -1)
        cfront = 0;

    crear = (crear + 1) % MAX;
    cq[crear] = o;

    printf("\nKitchen order added!\n");
}

void circularDequeue() {
    if (cfront == -1) {
        printf("\nNo kitchen orders!\n");
        return;
    }

    printf("\nPreparing order:");
    displayOrder(cq[cfront]);

    if (cfront == crear) {
        cfront = crear = -1;
    } else {
        cfront = (cfront + 1) % MAX;
    }
}

void displayCircular() {
    if (cfront == -1) {
        printf("\nCircular Queue is empty!\n");
        return;
    }

    printf("\n--- Kitchen Orders ---\n");

    int i = cfront;

    while (1) {
        displayOrder(cq[i]);

        if (i == crear)
            break;

        i = (i + 1) % MAX;
    }
}

// 3. DEQUE

void insertFront() {
    if ((dfront == 0 && drear == MAX - 1) ||
        (dfront == drear + 1)) {
        printf("\nDeque is full!\n");
        return;
    }

    Order o = createOrder();

    if (dfront == -1) {
        dfront = drear = 0;
    } else if (dfront == 0) {
        dfront = MAX - 1;
    } else {
        dfront--;
    }

    deque[dfront] = o;

    printf("\nPriority order added at front!\n");
}

void insertRear() {
    if ((dfront == 0 && drear == MAX - 1) ||
        (dfront == drear + 1)) {
        printf("\nDeque is full!\n");
        return;
    }

    Order o = createOrder();

    if (dfront == -1) {
        dfront = drear = 0;
    } else if (drear == MAX - 1) {
        drear = 0;
    } else {
        drear++;
    }

    deque[drear] = o;

    printf("\nOrder added at rear!\n");
}

void deleteFront() {
    if (dfront == -1) {
        printf("\nDeque is empty!\n");
        return;
    }

    printf("\nDeleted front order:");
    displayOrder(deque[dfront]);

    if (dfront == drear) {
        dfront = drear = -1;
    } else if (dfront == MAX - 1) {
        dfront = 0;
    } else {
        dfront++;
    }
}

void deleteRear() {
    if (dfront == -1) {
        printf("\nDeque is empty!\n");
        return;
    }

    printf("\nDeleted rear order:");
    displayOrder(deque[drear]);

    if (dfront == drear) {
        dfront = drear = -1;
    } else if (drear == 0) {
        drear = MAX - 1;
    } else {
        drear--;
    }
}

void displayDeque() {
    if (dfront == -1) {
        printf("\nDeque is empty!\n");
        return;
    }

    printf("\n--- Deque Orders ---\n");

    int i = dfront;

    while (1) {
        displayOrder(deque[i]);

        if (i == drear)
            break;

        i = (i + 1) % MAX;
    }
}

// MAIN MENU

int main() {
    int choice;

    while (1) {
        printf("\n\n================================");
        printf("\n RESTAURANT ORDER MANAGEMENT");
        printf("\n================================");

        printf("\n1. Add Customer Order (Queue)");
        printf("\n2. Process Customer Order");
        printf("\n3. Display Customer Orders");

        printf("\n4. Add Kitchen Order (Circular Queue)");
        printf("\n5. Process Kitchen Order");
        printf("\n6. Display Kitchen Orders");

        printf("\n7. Insert Priority Order at Front");
        printf("\n8. Insert Order at Rear");
        printf("\n9. Delete Order from Front");
        printf("\n10. Delete Order from Rear");
        printf("\n11. Display Deque");

        printf("\n0. Exit");

        printf("\n\nEnter your choice: ");
        if (scanf("%d", &choice) != 1) {
            printf("\nInvalid input!\n");
            break;
        }

        switch (choice) {
            case 1:
                enqueue();
                break;

            case 2:
                dequeue();
                break;

            case 3:
                displayQueue();
                break;

            case 4:
                circularEnqueue();
                break;

            case 5:
                circularDequeue();
                break;

            case 6:
                displayCircular();
                break;

            case 7:
                insertFront();
                break;

            case 8:
                insertRear();
                break;

            case 9:
                deleteFront();
                break;

            case 10:
                deleteRear();
                break;

            case 11:
                displayDeque();
                break;

            case 0:
                printf("\nThank you for visiting!\n");
                exit(0);

            default:
                printf("\nInvalid choice!\n");
        }
    }

    return 0;
}
