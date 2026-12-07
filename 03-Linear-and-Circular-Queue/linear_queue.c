#include <stdio.h>
#define Max 3

int queue[Max];
int front = -1;
int rear = -1;

void insert(){
    if(rear == Max-1){
        printf("Queue overflow\n");
        return;
    }

    int item;
    printf("Enter the item: ");
    scanf("%d",&item);

    if(front == -1){
        front = 0;
    }
    rear++;
    queue[rear] = item;
}

void delete(){
    if(front == -1){
        printf("Queue underflow\n");
        return;
    }

    printf("Deleted item : %d\n",queue[front]);
    front++;
    if(front>rear){
        front = rear = -1;
    }
}

void display(){
    if(front == -1){
        printf("Queue is empty\n");
        return;
    }
    printf("Queue elements:\n");
    for(int i=front; i<=rear; i++){
        printf("%d\n",queue[i]);
    }
}

void main(){
    int choice;
    printf("Select below queue operations\n");
    printf("1.insert\n2.delete\n3.display\n4.exit\n");
    while(1){
        printf("Enter your choice:\n");
        scanf("%d",&choice);
        switch(choice){
            case 1:insert();
                   break;
            case 2:delete();
                   break;
            case 3:display();
                   break;
            case 4:printf("Exited\n");
                    return ;
            default:printf("Invalid Choice\n");
        }
    }
}
