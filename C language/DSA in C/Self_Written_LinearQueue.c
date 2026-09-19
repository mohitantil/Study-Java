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
    return rear == SIZE-1;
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
    rear++;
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
        front++;
    }
    return value;
}
//writing peek to see the value at any index
int peek(int idx){
    if(isEmpty()){
        printf("\nQueue is empty.");
        return 0;
    }
    if(idx<front ||idx>rear){
        printf("\nIndex does not exists.");
        return 0;
    }
    return arr[idx];
}
//writing display to show all elements
void display(){
    if(isEmpty()){
        printf("\nQueue is empty.");
        return;
    }
    printf("\nQueue elements: ");
    for(int i = front;i<=rear;i++){
        printf("%d ",arr[i]);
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
    display();
    int peeked = peek(2);
    printf("Peeked: %d \n",peeked);
    return 0;
}
