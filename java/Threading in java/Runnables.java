public class Runnables {
    //well actually runnable is an interface that provides run() method declaration
    //while class Thread implements it .
    /**
     * Lets implement the logic of Thread class using the interface itself
     * 
     */
    void main(){
        Runnable a = new A();//polymorphism
        Runnable b = new B();
        Thread t1 = new Thread(a);//takes a runnable type obj
        Thread t2 = new Thread(b);
        //as the Runnable interface only ask to implement run(). We need 
        //the object of thread class to call start() on run() method .
        t1.start();
        t2.start();
    }
}

class A implements Runnable{
    public void run(){
        for(int i = 0; i <= 5;i++){
            System.out.println("Hi");
            try{
                Thread.sleep(100);
            }catch(Exception e){e.printStackTrace();}
        }
       
    }
}

class B implements Runnable{
    public void run(){
        for(int i = 0; i <= 5;i++){
            System.out.println("Hi Guyz");
            try{
                Thread.sleep(100);
            }catch(Exception e){e.printStackTrace();}
        }
       
    }
}

