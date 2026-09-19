public class madam {
    public static void main(String[] args){
        Days d =Days.MONDAY;
        System.out.println(d.get_lower());
        int i = Integer.valueOf(9);
        System.out.println(i);

    }
}
enum Days{
    SUNDAY("sun"), MONDAY("mon"), TUESDAY("tue"), WEDNESDAY("wed"), 
    THURSDAY("thurs"), FRIDAY("fri"),SATURDAY("sat") ;
    public String day;
    Days(){
    }
    Days(String day){
        this.day=day;
    }
    public String get_lower(){
        return this.day;
    }
}
