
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
int idxDelete(int arr2[],int idx,int sizeArr2){
    if(idx>=sizeArr2){
        printf("The idx of deletion is out of bound");
        return 0;
    } else if(idx==sizeArr2-1){
            arr2[idx]=0;
            return 1;
    }
    for(int i =idx; i <sizeArr2-1;i++){ 
        arr2[i]=arr2[i+1];
    }
    return 1;

}

int main(){
    int arr[] = {1 ,3 ,4 ,7 , 8 ,10};
    int arr2[10] = {1 ,3 ,4 ,7 , 8 ,10,12,32,33,87};//rest all values will be 0 in the array , assigned automatically
    int sizeArr = (sizeof(arr)/sizeof(arr[0])) ;
    showArray(arr,sizeArr);

    int sizeArr2 = (sizeof(arr2)/sizeof(arr2[0])),idx = 6;
    //printing original array
    printf("Original array:\n");
    showArray(arr2,sizeArr2);
    //inserting in the array , in sorted way 
    int result = idxDelete(arr2,idx,sizeArr2);
    //print the updated array 
    if(result==1){
    printf("\nThe updated array:\n");
    showArray(arr2,sizeArr2);
    printf("\nThe last index if not equal to last index then the value at it remains unchanged.");
    
    }
    
}