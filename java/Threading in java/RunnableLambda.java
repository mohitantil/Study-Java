public class RunnableLambda {
    void main(){
        Runnable a =()-> {
                
                for(int i = 0; i <= 5;i++){
                    System.out.println("Hi");
                    try{
                        Thread.sleep(100);
                    }catch(Exception e){e.printStackTrace();}
                }
            
        };//Lambda expression implementation for single method interfaces
        Runnable b = new Runnable() {
                public void run(){
                for(int i = 0; i <= 5;i++){
                    System.out.println("Hellooo");
                    try{
                        Thread.sleep(100);
                    }catch(Exception e){e.printStackTrace();}
                }
            
            }
        };//implementation using anynomous class

        
        Thread t1 = new Thread(a);//takes a runnable type obj
        Thread t2 = new Thread(b);
        //as the Runnable interface only ask to implement run(). We need 
        //the object of thread class to call start() on run() method .
        t1.start();
        t2.start();
    }
}

// class A implements Runnable{
//     public void run(){
//         for(int i = 0; i <= 5;i++){
//             System.out.println("Hi");
//             try{
//                 Thread.sleep(100);
//             }catch(Exception e){e.printStackTrace();}
//         }
       
//     }
// }

// class B implements Runnable{
//     public void run(){
//         for(int i = 0; i <= 5;i++){
//             System.out.println("Hi Guyz");
//             try{
//                 Thread.sleep(100);
//             }catch(Exception e){e.printStackTrace();}
//         }
       
//     }
// }
