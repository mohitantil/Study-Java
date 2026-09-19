#include<stdio.h>
#include<stdlib.h>


struct Node{
    int data;
    struct Node *next;//self referencing pointer to the structure itself
};//name of structure

 
//function to traverse over the list
void traversalOnList(struct Node *ptr){
    if(ptr==NULL){
        printf("The List is Empty");
        return;
    }
    while(ptr != NULL){
    printf("%d ,", ptr->data);
    ptr = ptr->next;
    }
}
//insert at begining :takes the head , and value to be inserted ,this returns a new node that becomes our new head
struct Node* insertFirst(struct Node * head,int value){
    //create the new node
    struct Node *newNode = (struct Node *)malloc(sizeof(struct Node)); 
    //assign the value to it 
    newNode->data = value;
    newNode->next = head;//made it the head of list now 
    //return this newNode
    return newNode;
}
//to insert in between we need to traverse over the list and reach the key index after which we insert the new node
struct Node* insertAtIndex(struct Node *head,int value , int index){
    //make a node ,allocate memory 
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    //we do not want to loose the head 
    struct Node *pointer = head;
    int i = 0;
    //loop to reach till index where we want to add a new node
    while(i!=index){
        pointer = pointer->next;
        i++;
    }
    newNode->data=value;
    //once reached at the index-1 ,place we make the pointer of new node as the pointer to next of our traversing pointer
    newNode->next = pointer->next;
    //and shift the pointer next to point to this new node 
    pointer->next = newNode;
    //we just have added a newNode by interchanging the pointers 
    return head;
}
//inserting at the end
struct Node* insertAtEnd(struct Node * head,int value){
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    struct Node *ptr = head;
    
    while(ptr->next != NULL){
        ptr = ptr->next;
    }
    newNode->next = ptr->next;
    ptr->next = newNode;

    return head;
     
}

int main(){
    struct Node *head;//pointer to head node
    struct Node *second;
    struct Node *third;
    //allocating them the memory in the heap 
    head = (struct Node*) malloc(sizeof(struct Node));//node type ka pointer h , usko size allocate kar do Node jitna
    second = (struct Node*) malloc(sizeof(struct Node));
    third = (struct Node*) malloc(sizeof(struct Node));
    //Assigning value to head node
    head ->data = 21;
    head ->next = second;
    //Assigning value to second node
    second ->data = 22;
    second ->next = third;
    //Assigning value to third node
    third ->data = 23;
    third ->next = NULL;
    
    printf("Original List:\n");
    traversalOnList(head);
    //calling insertFirst to insert at the begining and because it will return the newe node 
    //we assign the newNode to head and in our code head already points to second node , so nothing breaks
    head = insertFirst(head,78);
    printf("\nUpdated list:\n");
    traversalOnList(head);
    //lets create a new node after the third node in our original linked list 
    third = insertAtIndex(head,12,3);

    printf("\nUpdated list:\n");
    traversalOnList(head);
    //lets insert at the end 
    head = insertAtEnd(head,55);
    
    printf("\nUpdated list after inserting at end :\n");
    traversalOnList(head);
     return 0;
}