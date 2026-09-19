#include<stdio.h>
#include<stdbool.h>
#define SIZE 5
int front = -1;
int rear = -1;
int arr[5];

//is empty boolean function 
bool isEmpty(){
    return front == -1;
}
// checking for full
bool isFull(){
    return (rear+1)%SIZE == front;
}
//writing to enqueue
void enqueue(int value){
    if(isFull()){
        printf("\nQueue overflowed!!");
        return;
    }
    if(front == -1){
        front = 0;
    }
    rear = (rear+1)%SIZE;
    arr[rear] = value;
    printf("\nValue enqueued successfully!");
}
//writing dequeue
int dequeue(){
    if(isEmpty()){
        printf("\nQueue underflowed!!");
        return 0;
    }
    int value = arr[front];
    if(front == rear){
        front = -1;
        rear = -1;
    }else{
        front = (front+1)%SIZE;
    }
    return value;
}
//writing peek to see the value at front
int peek(){
    if(isEmpty()){
        printf("\nQueue is empty.");
        return 0;
    }
    return arr[front];
}
//writing display to show all elements
void display(){
    if(isEmpty()){
        printf("\nQueue is empty.");
        return;
    }
    printf("\nQueue elements: ");
    int i = front;
    while(1){
        printf("%d ",arr[i]);
        if(i == rear) break;
        i = (i+1)%SIZE;
    }
    printf("\n");
}
int main(){
    enqueue(41);
    enqueue(43);
    enqueue(45);
    enqueue(47);
    enqueue(67);
    //enqueue(78);
    display();
    int result = dequeue();
    printf("\nResult: %d\n",result);
    int result2 = dequeue();
    printf("Result: %d\n",result2);
    //now we can enqueue again because circular queue reuses space
    enqueue(78);
    enqueue(99);
    display();
    int peeked = peek();
    printf("Peeked: %d \n",peeked);
    return 0;
}
