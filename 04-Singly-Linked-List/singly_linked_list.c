#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *head = NULL;

struct Node* createNode(int value) {
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if (newNode == NULL) {
        printf("Memory allocation failed\n");
        exit(1);
    }
    newNode->data = value;
    newNode->next = NULL;
    return newNode;
}


void createList(int n) {
    struct Node *temp, *newNode;
    int value, i;
    for (i = 1; i <= n; i++) {
        printf("Enter data for node %d: ", i);
        scanf("%d", &value);
        newNode = createNode(value);
        if (head == NULL) {
            head = newNode;
        } else {
            temp = head;
            while (temp->next != NULL)
                temp = temp->next;
            temp->next = newNode;
        }
    }
}


void insertAtFront(int value) {
    struct Node *newNode = createNode(value);
    newNode->next = head;
    head = newNode;
}

void insertAtPosition(int pos, int value) {
    struct Node *newNode, *temp = head;
    int i;
    if (pos < 1) {
        printf("Invalid position\n");
        return;
    }
    if (pos == 1) {
        insertAtFront(value);
        return;
    }
    for (i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;
    if (temp == NULL) {
        printf("Position out of range\n");
        return;
    }
    newNode = createNode(value);
    newNode->next = temp->next;
    temp->next = newNode;
}

void insertAtEnd(int value) {
    struct Node *newNode = createNode(value);
    struct Node *temp = head;
    if (head == NULL) {
        head = newNode;
        return;
    }
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}
void deleteAtFirst() {
    struct Node *temp;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    temp = head;
    head = head->next;
    printf("Deleted element: %d\n", temp->data);
    free(temp);
}


void deleteElement(int key) {
    struct Node *temp = head, *prev = NULL;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (head->data == key) {
        head = head->next;
        printf("Deleted element: %d\n", key);
        free(temp);
        return;
    }
    while (temp != NULL && temp->data != key) {
        prev = temp;
        temp = temp->next;
    }
    if (temp == NULL) {
        printf("Element %d not found\n", key);
        return;
    }
    prev->next = temp->next;
    printf("Deleted element: %d\n", key);
    free(temp);
}


void deleteAtEnd() {
    struct Node *temp = head, *prev = NULL;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    if (head->next == NULL) {
        printf("Deleted element: %d\n", head->data);
        free(head);
        head = NULL;
        return;
    }
    while (temp->next != NULL) {
        prev = temp;
        temp = temp->next;
    }
    prev->next = NULL;
    printf("Deleted element: %d\n", temp->data);
    free(temp);
}


void display() {
    struct Node *temp = head;
    if (head == NULL) {
        printf("List is empty\n");
        return;
    }
    printf("Linked list: ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main() {
    int choice, value, pos, n;

    while (1) {
        printf("\n--- Singly Linked List Menu ---\n");
        printf("1. Create list\n");
        printf("2. Insert at first position\n");
        printf("3. Insert at any position\n");
        printf("4. Insert at end\n");
        printf("5. Delete at first position\n");
        printf("6. Delete specific element\n");
        printf("7. Delete at end\n");
        printf("8. Display\n");
        printf("9. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter number of nodes: ");
                scanf("%d", &n);
                createList(n);
                break;
            case 2:
                printf("Enter value: ");
                scanf("%d", &value);
                insertAtFront(value);
                break;
            case 3:
                printf("Enter value and position: ");
                scanf("%d %d", &value, &pos);
                insertAtPosition(pos, value  );
                break;
            case 4:
                printf("Enter value: ");
                scanf("%d", &value);
                insertAtEnd(value);
                break;
            case 5:
                deleteAtFirst();
                break;
            case 6:
                int value;
                printf("Enter the element you want to delete:\n");
                scanf("%d",&value);
                deleteElement(value);
                break;
            case 7:
                deleteAtEnd();
                break;
            case 8:
                display();
                break;
            case 9:
                exit(0);
            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}
