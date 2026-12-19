
/*
 * A thread is a lightweight process that lets a program perform tasks concurrently.
 * Java threads can be created by extending the Thread class or implementing the Runnable interface.
 * The run() method contains the code that executes when a thread begins running.
 * Calling start() creates a new thread and schedules its run() method for execution.
 * Calling run() directly does not start a separate thread.
 * In this example, class A and class B override run() with different printing tasks.
 * The start() calls allow both threads to execute independently alongside the main thread.
 * Thread execution order is not guaranteed because the scheduler decides when each thread runs.
 * Concurrent threads can improve responsiveness, but shared data requires synchronization.
 */
class A extends Thread{
    public void run(){
        for(int i = 0; i <= 5;i++){
            System.out.println("Hi");
            try{
                Thread.sleep(100);
            }catch(Exception e){e.printStackTrace();}
        }
       
    }
}
class B extends Thread{
    public void run(){
        for(int i = 0; i <= 5;i++){
            System.out.println("Hi Guyz");
            try{
                Thread.sleep(100);
            }catch(Exception e){e.printStackTrace();}
        }
       
    }
}
public class ThreadsIn {
    void main(){
        A a = new A();
        B b = new B();
        a.start();
        b.start();
    }
}
