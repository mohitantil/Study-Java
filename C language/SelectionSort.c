#include<stdio.h>

void selectionSort(int arr[], int size){
    for(int i = 0; i < size - 1; i++){
        int minIdx = i;
        for(int j = i + 1; j < size; j++){
            if(arr[j] < arr[minIdx]){
                minIdx = j;
            }
        }

        int temp = arr[minIdx];
        arr[minIdx] = arr[i];
        arr[i] = temp;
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
    selectionSort(arr,size);
    printf("sorted Array: ");
    printArray(arr,size);
    return 0;
}