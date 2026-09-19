public class regex {
    public static void main(String[]args){
    String str = "Hello128$%&&*& Wor(()((*&&7ld&^%";
    String result = str.replaceAll("[^A-Za-z]","");
    System.out.println(result);
}
}
