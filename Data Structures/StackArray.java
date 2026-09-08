import java.util.EmptyStackException;

public class StackArray {
    private String arr[];
    private int top = -1;
    int size ;

    public StackArray(int size){
        this.arr = new String[size];
        this.size = size;
    }
    boolean isEmpty(){
        return top ==-1;
    }
    boolean isFull(){
        return top == (arr.length -1);
    }
    //to add the elments to the stack
    void push(String data){
        if(isFull()){
            System.out.println("Stack is overflowed!!");
            return;
        }
        top = top+1;
        arr[top] = data;
    }
    //pop to return the last index element 
    String pop(){
         if(isEmpty()){
            System.out.println("Stack is empty");
            throw new EmptyStackException();
         }
        String pop = arr[top];
        top = top-1;
        return pop;
    }

    //we use array to implement stack data structure 
    public static void main(String[] args) {
        StackArray s1 = new StackArray(5);
        s1.push("this");
        s1.push("is");
        s1.push("stack");
        System.out.println("The stack has : ");
        while(!s1.isEmpty()){
        System.out.println(s1.pop());
        }
    }
}
