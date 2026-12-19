/*
 * Synchronization ensures that only one thread uses shared data at a time.
 * wait() releases the lock and waits until notify() or notifyAll() is called.
 * sleep() pauses a thread but does not release any lock it is holding.
 */
public class Synchronization {
    static class Counter {
        int count = 0;

        synchronized void increment() {
            count++;
        }
    }

    static class Message {
        boolean ready = false;
        String text;

        synchronized void send(String text) {
            this.text = text;
            ready = true;
            notifyAll();
        }

        synchronized String receive() throws InterruptedException {
            while (!ready) {
                wait();
            }
            return text;
        }
    }

    public static void main(String[] args) throws InterruptedException {
        Counter counter = new Counter();

        Runnable countTask = () -> {
            for (int i = 1; i <= 5; i++) {
                counter.increment();
                System.out.println(Thread.currentThread().getName() + ": " + i);
                try {
                    Thread.sleep(100);
                } catch (InterruptedException e) {
                    Thread.currentThread().interrupt();
                }
            }
        };

        Thread first = new Thread(countTask, "First");
        Thread second = new Thread(countTask, "Second");

        first.start();
        second.start();

        first.join();
        second.join();
        System.out.println("Count: " + counter.count);

        System.out.println("First is alive: " + first.isAlive());
        Thread.yield();

        Message message = new Message();

        Thread receiver = new Thread(() -> {
            try {
                System.out.println("Received: " + message.receive());
            } catch (InterruptedException e) {
                Thread.currentThread().interrupt();
            }
        }, "Receiver");

        Thread sender = new Thread(() -> {
            try {
                Thread.sleep(300);
            } catch (InterruptedException e) {
                Thread.currentThread().interrupt();
            }
            message.send("Hello from sender");
        }, "Sender");

        receiver.start();
        sender.start();
        receiver.join();
        sender.join();

        System.out.println("Thread functions used: start(), run(), sleep(),");
        System.out.println("join(), isAlive(), yield(), getName(), wait(), notifyAll()");
    }
}
