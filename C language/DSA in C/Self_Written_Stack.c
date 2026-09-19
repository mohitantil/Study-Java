#include<stdio.h>
#include<stdbool.h>
#define SIZE 5
int top = -1;
int arr[5];

//is empty boolean function 
bool isEmpty(){
    return top == -1;
}
// checking for full
bool isFull(){
    return top == SIZE-1;
}
//writing to push
void push(int value){
    if(isFull()){
        printf("\nStack overflowed!!");
        return;
    }
    top++;
    arr[top] = value;
    printf("\nValue pushed successfully!");
}
//writing pop
int pop(){
    if(isEmpty()){
        printf("\nStack underflowed!!");
        return 0;
    }
    int value = arr[top];
    top--;
    return value;
}
//writing peek to see the value at any index
int peek(int idx){
    if(isEmpty()){
        printf("\nStack is empty.");
        return 0;
    }
    if(idx<0 ||idx> SIZE-1){
        printf("\nIndex does not exists.");
        return 0;
    }
    for(int i = top;i>=0;i--){
        if(i == idx){
            return arr[idx];
        }
    }
    return 0;
}
int main(){
    push(41);
    push(43);
    push(45);
    push(47);
    push(67);
    //push(78);
    int result = pop();
    printf("\nResult: %d\n",result);
    int peeked = peek(3);
    printf("Peeked: %d \n",peeked);
    return 0;
}