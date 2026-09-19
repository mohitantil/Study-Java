public class ArrayRotation {
    public static void main(String[] args) {
        //brute force approach : 
        int arr[]={1,2,3,4,5,6,7};
        int k = 3;
        int lastidx = arr.length-1;
         for(int j = 0;j<k;j++){
            int temp = arr[lastidx];
            for(int i = lastidx;i>0;i--){
                arr[i]=arr[i-1];
            }//time complexity : O(n^2)
            arr[0]=temp;
         }
         System.out.println("Brute force approach result : ");
         for(int i:arr){
            System.out.print("  "+i);
         }
         //approach with a new array 
         int[] newArr = new int[arr.length];

         for (int i = 0; i < arr.length; i++) {
            newArr[(i + k) % arr.length] = arr[i];
        }
         System.out.println("\nNew Array approach result : ");
         for(int i:newArr){
            System.out.print("  "+i);//time:O(n),space:O(n)
         }

    }
}
