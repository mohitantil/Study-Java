#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data;
    struct Node *next;

};
void listTraversal(struct Node *head){
    struct Node *ptrNode ;
     ptrNode = head;
     do{
        printf("%d ,",ptrNode->data);
        ptrNode = ptrNode->next;
     }
     while ((ptrNode != head));
 
}

int main(){
    //allocating memory for head and consecutive nodes
    struct Node *head = (struct Node*)malloc(sizeof(struct Node));
    struct Node *first = (struct Node*)malloc(sizeof(struct Node));
    struct Node *second = (struct Node*)malloc(sizeof(struct Node));
    struct Node *third = (struct Node*)malloc(sizeof(struct Node));
    struct Node *fourth = (struct Node*)malloc(sizeof(struct Node));

    //assinging values + value of pointer
    head->data = 12;
    head->next= first;

    first->data = 13;
    first->next = second;

    second->data = 14;
    second->next = third;

    third->data = 15;
    third->next = fourth;
    //last node points to the first node , making it a circular linked list , there is no null termination
    fourth->data = 16;
    fourth->next = head;

    //printing the list 
    listTraversal(head);
    return 0 ;
}