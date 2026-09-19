#include<stdio.h>
#include<stdlib.h>

typedef struct Node Node;//assigns name "Node" to the structure Node,Node is alias

struct Node{//this re assigning the structure 
    int data;
    Node *next;
    Node *prev;
};
int main(){
    //make the nodes , allocate memory 
    Node *head = (Node*)malloc(sizeof(Node));
    Node *second = (Node*)malloc(sizeof(Node));
    Node *third = (Node*)malloc(sizeof(Node));
    Node *fourth = (Node*)malloc(sizeof(Node));

    //assigning values 
    head->prev = NULL;//equivalent to (*head).prev = NUll;
    head->data = 100;
    head->next = second;

    (*second).prev = head;//equivalent to second->prev = head; , it is just the manual derefrencing
    second->data = 200;
    second->next = third;

    third->prev = second;
    third->data = 300;
    third->next = fourth;

    fourth->prev = third;
    fourth-> data = 400;
    fourth->next = NULL;

    Node *currNode = head;
    while(currNode != NULL){
        printf("data:%d ,next: %p ",currNode->data,currNode->next);
       currNode = currNode->next;
       if(currNode != NULL){
        printf(" -> \n");
       }
    }
    
    return 0 ;
}