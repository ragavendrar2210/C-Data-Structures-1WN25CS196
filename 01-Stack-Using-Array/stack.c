#include <stdio.h>
#include <process.h>
#define Max 5
int stack[Max];
int top = -1;

void push(int value){
    if(top==Max-1){
        printf("Stack Overflow\n");
        return;
    }
    stack[++top] = value;
}

int pop(){
    if(top == -1){
        printf("Stack underflow\n");
        return -1;
    }
    return stack[top--];
}

void display(){
    if(top==-1){
        printf("Stack is empty\n");
        return;
    }
    printf("Stack elements :\n");
    for(int i=top; i>=0; i--){
        printf("%d\n",stack[i]);
    }
}

void main(){
   int choice;
   printf("1.Push\n2.Pop\n3.Display\n4.exit\n");

while(1){
    printf("Enter your choice : ");
   scanf("%d",&choice);
   switch(choice){
    case 1:
        int ele;
        printf("Enter the element you want to push : ");
        scanf("%d",&ele);
        push(ele);
        break;
    case 2:
        printf("The popped element is %d\n",pop());
        break;
    case 3:
        display();
        break;
    case 4:
        printf("Exited\n");
        exit(0);
    default:
        printf("Enter a valid choice\n");
   }
}
}
