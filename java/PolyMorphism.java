/**PolyMorphism : It is the core concept of Object-Oriented programming .
 * It allowas different methods to do different things based on the object it is acting upon
 * even though the same method name and its signature might be the same at different classes.
 *  
 */
class Animal {
    void makSound(){
    System.out.println("Can make some sound");
    }
}
class Dog extends Animal {
    
    void makSound(){
    System.out.println("Bark");
    }
}
public class PolyMorphism {
    int add(int a, int b){
        return a+b;
    }
    double add(char a , char b ){
        return (a+b);
    }
    public static void main(String[] args) {
        PolyMorphism p = new PolyMorphism();
        Animal a = new Animal();
        Animal d = new Dog();
        System.out.println(p.add('a', 'b'));
        System.out.println(p.add(1,2));
        a.makSound();
        d.makSound();
    }
}
 

