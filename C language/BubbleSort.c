#include<stdio.h>

void bubbleSort(int arr[], int size){
    
    for(int i = 0; i<size;i++){
        for(int j = i+1;j<size;j++){
            if(arr[j]<arr[i]){
                int temp = arr[j];
                arr[j]=arr[i];
                arr[i]=temp;
            }
        }
    }
}
void printArray(int arr[],int size){
    printf("{");
    for(int i = 0; i<size;i++){
        printf("%d ,",arr[i]);
    }
    printf("}\n");
}
int main(){
    int arr[] = {22,12,434,32,34,56,4345,6643,33,45,53};
    int size = sizeof(arr)/sizeof(arr[0]);
    printf("Original Array: ");
    printArray(arr,size);
    bubbleSort(arr,size);
    printf("sorted Array: ");
    printArray(arr,size);
    return 0;
}