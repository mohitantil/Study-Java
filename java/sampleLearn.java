import java.util.*;
public class sampleLearn {
    int id ;
    String name;
    sampleLearn(){

    }
    sampleLearn(int id){
        this.id = id;
    }
    public static void main(String[] args){
         sampleLearn obj1 = new sampleLearn(2);
        System.out.println("Hello");
        int i = obj1.id;
        String name ="name";
        System.out.println(name.hashCode());
         
    }
}
