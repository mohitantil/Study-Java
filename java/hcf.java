public class hcf {
    public static void main(String[] args) {
        int num1 = 1003;
        int num2 = 1000;
        int max = Math.max(num1, num2);
        int min = Math.min(num1, num2);
        while(min !=0){
            int rem =  max % min;
            max = min ;
            min = rem;
        }
        System.out.println(max);
    }
}
