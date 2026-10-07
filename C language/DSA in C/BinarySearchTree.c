//Binary search tree has left subtree containing smaller values while right subtree has 
//larger values than the root node data

#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

//creating structure 
typedef struct Node Node;
struct Node{
    int data;
    Node *leftChild;
    Node *rightChild;
};

//createing node function 
Node* createNode(int data){
    Node *newNode = malloc(sizeof(Node));
    newNode->data = data;
    newNode->leftChild = NULL;
    newNode->rightChild = NULL;

    return newNode;
}
//inserting values to the tree
Node* insertNode(Node *root , int data){
    if(root ==NULL){
        root = createNode(data);
       // printf("The root node is created!!\n");

    }else if(data < root->data ){
        root->leftChild = insertNode(root->leftChild,data);
      
    }else{
        root->rightChild = insertNode(root->rightChild,data);
        
    }
    return root;
}
//Deleting values from the tree
Node* deleteNode(Node *root , int data){
    if(root == NULL)return NULL;
    if(data < root->data){
        root->leftChild = deleteNode(root->leftChild,data);
    }
    else if (data > root->data) {
        root->rightChild = deleteNode(root->rightChild, data);
    }else{
        if (root->leftChild == NULL && root->rightChild == NULL) {
            free(root);
            return NULL;
        }
         if (root->leftChild == NULL) {
            Node *temp = root->rightChild;
            free(root);
            return temp;
        }

        if (root->rightChild == NULL) {
            Node *temp = root->leftChild;
            free(root);
            return temp;
        }
           Node *temp = root->rightChild;
        while (temp->leftChild != NULL) {
            temp = temp->leftChild;
        }

        root->data = temp->data;
        root->rightChild = deleteNode(root->rightChild, temp->data);
    

    }
    return root;
}
//Lets search if the value exists in tree 
bool search(Node * root , int key){
    if(root == NULL){
        return false;
    }
    if(key<root->data){//left subtree searching 
     return search(root->leftChild, key);
    }else if(key == root->data ){
        return true;
    }else{
        return search(root->rightChild , key);
    }
}
//Lets tarverse preorderly
void preorderTraversal(Node * root){
    if(root == NULL){
        return;
    }
    printf("%d ,",root->data);
    preorderTraversal(root->leftChild); 
    preorderTraversal(root->rightChild);
    
}
//Lets traverse inorderly 
void inorderTraversal(Node * root){
    if(root == NULL){
        return;
    }
    
    inorderTraversal(root->leftChild);
    printf("%d ,",root->data);
    inorderTraversal(root->rightChild);
    
}

//lets traverse postorderly
void postorderTraversal(Node * root){
    if(root == NULL){
        return;
    }
    
    postorderTraversal(root->leftChild);
    postorderTraversal(root->rightChild);
    printf("%d ,",root->data);
    
}


int main(){
    Node *root = NULL;

    root = insertNode(root,40);
    root = insertNode(root,30);
    root = insertNode(root,50);
    root = insertNode(root,20);
    root = insertNode(root,80);
    root = insertNode(root,100);
    root = insertNode(root,67);
    root = insertNode(root,22);
    printf("\n Preorder traversal:\n");
    preorderTraversal(root);
    printf("\n Inorder traversal:\n");
    inorderTraversal(root);
    printf("\n Postorder traversal:\n");
    postorderTraversal(root);
    root = deleteNode(root,40);
    printf("\n Inorder traversal:\n");
    inorderTraversal(root);
    const char* ispresent = search(root,67) ? "true" : "false";
    printf("\n%s\n",ispresent);
     
    return 0;
}