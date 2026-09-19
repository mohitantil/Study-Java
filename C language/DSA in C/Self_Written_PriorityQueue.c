#include<stdio.h>
#include<stdbool.h>
#define SIZE 5
int count = 0;
int arr[5];

//is empty boolean function 
bool isEmpty(){
    return count == 0;
}
// checking for full
bool isFull(){
    return count == SIZE;
}
//writing to enqueue (inserts in sorted order, highest priority = highest value)
void enqueue(int value){
    if(isFull()){
        printf("\nQueue overflowed!!");
        return;
    }
    //finding the correct position to insert
    int i;
    for(i = count-1;i>=0;i--){
        if(value < arr[i]){
            arr[i+1] = arr[i];
        }else{
            break;
        }
    }
    arr[i+1] = value;
    count++;
    printf("\nValue enqueued successfully!");
}
//writing dequeue (removes highest priority element from rear)
int dequeue(){
    if(isEmpty()){
        printf("\nQueue underflowed!!");
        return 0;
    }
    int value = arr[count-1];
    count--;
    return value;
}
//writing peek to see the highest priority element
int peek(){
    if(isEmpty()){
        printf("\nQueue is empty.");
        return 0;
    }
    return arr[count-1];
}
//writing display to show all elements
void display(){
    if(isEmpty()){
        printf("\nQueue is empty.");
        return;
    }
    printf("\nQueue elements (low -> high priority): ");
    for(int i = 0;i<count;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int main(){
    enqueue(45);
    enqueue(41);
    enqueue(67);
    enqueue(43);
    enqueue(47);
    //enqueue(78);
    display();
    int result = dequeue();
    printf("\nResult (highest priority): %d\n",result);
    display();
    int peeked = peek();
    printf("Peeked (highest priority): %d \n",peeked);
    return 0;
}
