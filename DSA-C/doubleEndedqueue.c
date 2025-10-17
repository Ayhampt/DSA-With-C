#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#define MAX 15

int front = -1;
int rear = -1;
int queue[MAX];

bool isEmpty(){
    return front==-1;
}
bool isFull(){
    return rear==MAX-1;
}
bool isFrontFull(){
    return front==0;
}
void insertFront(){
    int element;
    if(isFrontFull()){
        printf("Overflow at front,cannot insert at front");
    }else{
        printf("Enter the element to insert at front :");
        scanf("%d",&element);
        if(isEmpty()){
            front=rear=0;
        }else{
            front--;
        }
        queue[front]=element;
    }
}
void deleteFront(){
    if(isEmpty()){
        printf("Queue is empty cannot delete");
    }else{
        printf("Deleted from front : %d\n",queue[front]);
        if(front==rear){
            front=rear=-1;
        }else{
            front++;
        }
    }
}
void insertRear(){
    int element;
    if(isFull()){
        printf("Queue overflow,cannot insert");
    }else{
        printf("Enter element to insert at rear:");
        scanf("%d",&element);
        if(isEmpty()){
            front=rear=0;
        }else{
            rear++;
        }queue[rear]=element;
    }
}
void deleteRear(){
    if(isEmpty()){
        printf("queue underflow.cannot delete");
    }else{
        printf("Deleted from rear : %d",queue[rear]);
        if(front==rear){
            front=rear=-1;
        }else{
            rear--;
        }
    }
}
void display(){
    if(isEmpty()){
        printf("\nQueue is empty");
    }else{
        printf("\nQueue is: ");
        for(int i=front;i<=rear;i++){
            printf("%d ",queue[i]);
        }
        printf("\n");
    }
}
int main(){
    int choice;
    while(1){
        printf("\n1.Insert at front");
        printf("\n2.Delete from front");
        printf("\n3.insert at rear");
        printf("\n4.delete from rear");
        printf("\n5.Display the queue");
        printf("\n6.quit");
        printf("\nEnter your choice :\n");
        scanf("%d",&choice);

        switch(choice){
            case 1:
                insertFront();
                break;
            case 2:
                deleteFront();
                break;
            case 3:
                insertRear();
                break;
            case 4:
                deleteRear();
                break;
            case 5:
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("\nwrong choice");                   
        }
    }
    return 0;
}
