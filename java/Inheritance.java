public class Inheritance {
    // Inheritance lets a subclass reuse and specialize accessible members of a superclass.
    // Dog is an Animal; Child is a Parents, and Parents is a Grandparents.
    public static void main(String[] args) {
        Dog dog = new Dog();
        dog.name = "Husky";
        dog.age = 2;
        dog.makeSounds();
        System.out.println("Name: " + dog.name + "\nAge: " + dog.age);

        // A subclass object can be used anywhere an object of its superclass is expected.
        Animal animal = new Dog();
        animal.makeSounds(); // Dog's overridden method runs (runtime polymorphism).

        Parents parents = new Parents("Rakesh", "Sudesh");
        Child childWithDefaults = new Child();
        Child childWithNames = new Child("Ramesh", "Rani");

        System.out.println("Parent's mother: " + parents.motherName);
        System.out.println("Default child's father: " + childWithDefaults.fatherName);
        System.out.println("Child's father: " + childWithNames.fatherName);

        // name is inherited from Grandparents; fatherName is declared by Parents.
        childWithNames.name = "Family name";
        System.out.println("Inherited name: " + childWithNames.name);
        childWithNames.say(); // Child's override runs.

        Animal d1 = new Dog();
        Dog d2 = new Dog();
        Animal d3 = new Animal();
        System.out.println(d1.getClass());
        System.out.println(d1 instanceof Animal);
        System.out.println(d2 instanceof Animal);
        System.out.println(d3.getClass());
    }
}

// Animal is the superclass (parent) of Dog.
class Animal {
    // protected members are available to subclasses and other classes in this package.
    protected String name;
    protected int age;

    protected void makeSounds() {
        System.out.println("Makes a sound");
    }
}

// Single-level inheritance: Dog directly extends Animal.
class Dog extends Animal {
    // Overriding replaces the inherited implementation for Dog objects.
    @Override
    protected void makeSounds(){
        System.out.println("Barks");
    }
}

// The first class in the multilevel hierarchy.
class Grandparents {
    protected String name;
    protected int age;
}

// Level 1: Parents inherits name and age from Grandparents.
class Parents extends Grandparents {
    protected String fatherName;
    protected String motherName;

    protected void say() {
        System.out.println("Hey guyz");
    }

    Parents(String father, String mother) {
        this.fatherName = father;
        this.motherName = mother;
    }

    Parents() {
        // this(...) delegates to another constructor in this same class.
        this("Unknown", "Unknown");
    }
}

// Level 2: Child inherits from Parents, which itself inherits from Grandparents.
class Child extends Parents {
    protected String school;

    Child(String father, String mother) {
        // Explicitly initialize the Parents part of this Child object.
        // A superclass constructor call must be the first statement here.
        super(father, mother);
    }

    Child() {
        // Java inserts super() here if no superclass constructor call is written.
        // This works because Parents declares a no-argument constructor.
    }

    protected void tell() {
        System.out.println("I am happy");
    }

    @Override
    protected void say() {
        System.out.println("I go to Playground");
    }
}

/*
 * Constructor facts:
 * - Constructors are not inherited. A Child constructor must initialize its
 *   superclass by calling one of the Parents constructors.
 * - If a constructor does not explicitly call super(...) or this(...), Java
 *   inserts super() as its first statement.
 * - If a class declares no constructors, Java supplies a no-argument
 *   constructor. Once any constructor is declared, Java does not automatically
 *   supply that no-argument constructor.
 * - If Parents only had Parents(String, String), Child's implicit super()
 *   would fail. Child would need to call super(father, mother), or Parents
 *   would need to provide a no-argument constructor.
 *
 * For example, when creating new Child("Ramesh", "Rani"), the call chain is:
 * Grandparents' constructor -> Parents(String, String) -> Child(String, String).
 * Java always initializes the superclass portion before the subclass portion.
 */
