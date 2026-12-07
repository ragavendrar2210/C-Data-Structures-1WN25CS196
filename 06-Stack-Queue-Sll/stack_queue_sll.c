#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};
typedef struct node *NODE;

NODE getnode(int item) {
    NODE x = (NODE)malloc(sizeof(struct node));
    if (x == NULL) {
        printf("Memory not available\n");
        exit(1);
    }
    x->data = item;
    x->next = NULL;
    return x;
}

void display(NODE first) {
    NODE cur;
    if (first == NULL) {
        printf("Empty\n");
        return;
    }
    for (cur = first; cur != NULL; cur = cur->next)
        printf("%d -> ", cur->data);
    printf("NULL\n");
}

/* ---------- STACK (LIFO): insert front, delete front ---------- */
NODE push(NODE top, int item) {
    NODE temp = getnode(item);
    temp->next = top;
    return temp;
}

NODE pop(NODE top) {
    NODE temp;
    if (top == NULL) {
        printf("Stack underflow\n");
        return NULL;
    }
    temp = top;
    printf("Popped element: %d\n", temp->data);
    top = top->next;
    free(temp);
    return top;
}

/* ---------- QUEUE (FIFO): insert rear, delete front ---------- */
NODE enqueue(NODE front, int item) {
    NODE temp = getnode(item), cur;
    if (front == NULL)
        return temp;
    cur = front;
    while (cur->next != NULL)
        cur = cur->next;
    cur->next = temp;
    return front;
}

NODE dequeue(NODE front) {
    NODE temp;
    if (front == NULL) {
        printf("Queue underflow\n");
        return NULL;
    }
    temp = front;
    printf("Deleted element: %d\n", temp->data);
    front = front->next;
    free(temp);
    return front;
}

int main() {
    NODE stack = NULL, queue = NULL;
    int ch, item;

    for (;;) {
        printf("\n--- MENU ---\n");
        printf("1. Push (Stack)\n2. Pop (Stack)\n3. Display Stack\n");
        printf("4. Enqueue (Queue)\n5. Dequeue (Queue)\n6. Display Queue\n");
        printf("7. Exit\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
        case 1:
            printf("Enter element to push: ");
            scanf("%d", &item);
            stack = push(stack, item);
            break;
        case 2:
            stack = pop(stack);
            break;
        case 3:
            printf("Stack (top first): ");
            display(stack);
            break;
        case 4:
            printf("Enter element to insert: ");
            scanf("%d", &item);
            queue = enqueue(queue, item);
            break;
        case 5:
            queue = dequeue(queue);
            break;
        case 6:
            printf("Queue (front first): ");
            display(queue);
            break;
        case 7:
            exit(0);
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
