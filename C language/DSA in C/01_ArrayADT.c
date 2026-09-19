//We will cover abstract data type custom array implementation here 

//Lets create a structure for the that 
#include<stdio.h>
#include<stdlib.h>

struct customArray{
 int total_size;//the total memory we want to allocate to the array
 int used_size;//used size of the memory we allocated to the array 
 int *ptr;//pointer to referrence the memory address of the array blocks
};

// written function to make the custom array using structure 
void createArray(struct customArray *a , int t_size , int u_size){//has no return type 
   //(*a).total_size = t_size;
    //(*a).used_size = u_size;
    //(*a).ptr = (int *)malloc(sizeof(int)*t_size);//this line mean : ptr pointer ke address pe :
    //memory allocate kar do (int ka size )*total_size passed by the user in the function 
    
    // these three lines mean the same as : 
    a ->total_size = t_size;
    a ->used_size = u_size;
    a ->ptr = (int *)malloc(sizeof(int)*t_size);
}

//writing function to set values in the array 
void setValues(struct customArray *a){
    
    for(int i =0;i<(a->used_size);i++){
        printf("Enter the value for %d: ",i);
        scanf("%d", &(a->ptr[i]));//store the input in the current array element
    }

}
//writing function to show that array has been created or print the elements of the array 
void showArray(struct customArray *a){//passing the addess of the structure
    for(int i =0;i< a->used_size;i++){
        printf("%d, ", (a->ptr)[i]);
    }
}

int main(){
    struct customArray marks;//marks array of customArray type
    //calling createArray function that takes in input : address of our custom array marks , total size we want to allocate and used size
    createArray(&marks , 80 , 10 );
    setValues(&marks);
    printf("\nThe Array Contains : \n ");
    showArray(&marks);

    return 0;
}
