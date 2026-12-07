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

NODE insert_end(NODE first, int item) {
    NODE temp = getnode(item), cur;
    if (first == NULL)
        return temp;
    cur = first;
    while (cur->next != NULL)
        cur = cur->next;
    cur->next = temp;
    return first;
}

void display(NODE first) {
    NODE cur;
    if (first == NULL) {
        printf("List is empty\n");
        return;
    }
    for (cur = first; cur != NULL; cur = cur->next)
        printf("%d -> ", cur->data);
    printf("NULL\n");
}

/* Sort in ascending order (bubble sort by swapping data) */
void sort(NODE first) {
    NODE i, j;
    int t;
    if (first == NULL) {
        printf("List is empty\n");
        return;
    }
    for (i = first; i->next != NULL; i = i->next)
        for (j = first; j->next != NULL; j = j->next)
            if (j->data > j->next->data) {
                t = j->data;
                j->data = j->next->data;
                j->next->data = t;
            }
}

/* Reverse by changing links */
NODE reverse(NODE first) {
    NODE prev = NULL, cur = first, next;
    while (cur != NULL) {
        next = cur->next;
        cur->next = prev;
        prev = cur;
        cur = next;
    }
    return prev;
}

/* Concatenate second list at the end of first list */
NODE concat(NODE first, NODE second) {
    NODE cur;
    if (first == NULL)
        return second;
    if (second == NULL)
        return first;
    cur = first;
    while (cur->next != NULL)
        cur = cur->next;
    cur->next = second;
    return first;
}

NODE create(NODE first) {
    int n, i, item;
    printf("Enter number of nodes: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &item);
        first = insert_end(first, item);
    }
    return first;
}

int main() {
    NODE list1 = NULL, list2 = NULL;
    int choice;

    for (;;) {
        printf("\n--- SINGLY LINKED LIST ---\n");
        printf("1. Create / add nodes to List 1\n");
        printf("2. Create / add nodes to List 2\n");
        printf("3. Display List 1\n");
        printf("4. Display List 2\n");
        printf("5. Sort List 1\n");
        printf("6. Reverse List 1\n");
        printf("7. Concatenate List 2 to List 1\n");
        printf("8. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
        case 1:
            list1 = create(list1);
            break;
        case 2:
            list2 = create(list2);
            break;
        case 3:
            printf("List 1: ");
            display(list1);
            break;
        case 4:
            printf("List 2: ");
            display(list2);
            break;
        case 5:
            sort(list1);
            printf("Sorted List 1: ");
            display(list1);
            break;
        case 6:
            list1 = reverse(list1);
            printf("Reversed List 1: ");
            display(list1);
            break;
        case 7:
            list1 = concat(list1, list2);
            list2 = NULL; /* nodes now belong to list1 */
            printf("Concatenated List: ");
            display(list1);
            break;
        case 8:
            exit(0);
        default:
            printf("Invalid choice\n");
        }
    }
    return 0;
}
