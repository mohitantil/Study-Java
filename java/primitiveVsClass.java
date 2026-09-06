public class primitiveVsClass {
    /*We learn about primitive data types vs classes of the data types here
    primitive includes : int , float , double , char , boolean , long , short and byte.
    non primitive or classes of the primitives include : Integer , Float ,Double , Chararcter,Double , etc classes
    These classes are provided in java by default to let construct objects for multi purpose works 
    with better efficiency and methods support.
    */
   public static void main(String[] args) {
    //int vs Integer class :
    /** this class provides several methods for converting an int to a String and
     *  a String to an int, as well as other constants and methods useful when
     *  dealing with an int.
    This is a value-based class; programmers should treat instances that are equal
     as interchangeable and should not use instances for synchronization, 
     or unpredictable behavior may occur.  */
    int i = 95;
    Integer j = 95; // autoboxing: int is converted to Integer
    int k = j;      // unboxing: Integer is converted to int

    System.out.println("primitive value: " + i);
    System.out.println("wrapper value: " + j);
    System.out.println("unboxed value: " + k);
    System.out.println("same value: " + j.equals(i));

    // Wrapper classes provide useful conversion and inspection methods.
    int number = Integer.parseInt("42");
    String numberText = Integer.toString(number);
    System.out.println("parsed number: " + number);
    System.out.println("number as text: " + numberText);
    System.out.println("maximum int: " + Integer.MAX_VALUE);

    double decimal = 12.5;
    Double decimalObject = decimal;
    Character letter = 'A';
    Boolean isJavaFun = true;
    System.out.println("Double wrapper: " + decimalObject);
    System.out.println("Character is a letter: " + Character.isLetter(letter));
    System.out.println("Boolean wrapper: " + isJavaFun);

    // A primitive cannot be null, but a wrapper object can represent no value.
    Integer missingNumber = null;
    //int = null;//gives error 
    System.out.println("wrapper can be null: " + (missingNumber == null));
    //this all gos well for all the wrapper classes as mentioned.
    

   }
}
