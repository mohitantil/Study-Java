
#include<stdio.h>
//printing the array
void showArray(int arr[], int size){
    //taking size of the array as input 
    for(int i =0; i <size;i++){
        printf("%d ",arr[i]);
    }
    printf("\n");
}
//writing insertion function
int idxInsert(int arr2[],int idx,int sizeArr2,int element){
    if(idx>=sizeArr2){
        printf("The array is full, can't insert");
        return 0;
    }
    for(int i =sizeArr2-1; i >=idx;i--){
         arr2[i+1]=arr2[i];
    }
    arr2[idx]=element;
    return 1;

}

int main(){
    int arr[] = {1 ,3 ,4 ,7 , 8 ,10};
    int arr2[10] = {1 ,3 ,4 ,7 , 8 ,10};//rest all values will be 0 in the array , assigned automatically
    int sizeArr = (sizeof(arr)/sizeof(arr[0])) ;
    showArray(arr,sizeArr);

    int sizeArr2 = (sizeof(arr2)/sizeof(arr2[0])),element = 35,idx = 2;
    //printing original array
    printf("Original array:\n");
    showArray(arr2,sizeArr2);
    //inserting in the array , in sorted way 
    idxInsert(arr2,idx,sizeArr2,element);
    //print the updated array 
    printf("The updated array:\n");
    showArray(arr2,sizeArr2);
    
}