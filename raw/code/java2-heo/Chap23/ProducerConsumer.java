public class ProducerConsumer {
    public static void main(String[] args) {
        Buffer buffer = new Buffer(3);
        Producer producer = new Producer(buffer);
        Consumer consumer = new Consumer(buffer);
        producer.start();
        consumer.start();
    }
}

class Buffer {
    int[] intbuf;   
    int start;
    int count;
    public Buffer(int size) {
        intbuf = new int[size];
        start = 0;
        count = 0;
    }
    public synchronized void append(int n) {
        while (count >= intbuf.length) {
            System.out.println(Thread.currentThread().getName() + " wait : 버퍼 공액을 갖는다");
            try {
                wait();
            } catch (InterruptedException e) {
            }
        }
        int end = (start + count) % intbuf.length;
        intbuf[end] = n;
        count++;
        notifyAll();
    }
    public synchronized int remove() {
        while (count == 0) {
            System.out.println(Thread.currentThread().getName() + " wait : 데이터를 갖는다");
            try {
                wait();
            } catch (InterruptedException e) {
            }
        }
        int n = intbuf[start];
        start = (start + 1) % intbuf.length;
        count--;
        notifyAll();
        return n;
    }
}

class Producer extends Thread {
    Buffer buffer = null;
    public Producer(Buffer buffer) {
        this.buffer = buffer;
    }
    public void run() {
        for (int i = 0; i < 1000; i++) {
            int n = produce(i);
            buffer.append(i);
        }
        buffer.append(-1); // END
    }
    private int produce(int n) {
        sleep_randomly();
        System.out.println("Producer:" + getName() + "은  " + n + "을 생산 완료");
        return n;
    }
    public void sleep_randomly() {
        try {
            int n = (int)(Math.random() * 10000);
            sleep(n);
        } catch (InterruptedException e) {
        }
    }
}

class Consumer extends Thread {
    Buffer buffer = null;
    public Consumer(Buffer buffer) {
        this.buffer = buffer;
    }
    public void run() {
        while (true) {
            int n = buffer.remove();
            if (n == -1) {
                break;
            }
            consume(n);
        }
    }
    private void consume(int n) {
        System.out.println("Consumer:" + getName() + "은 " + n + "을 소비중");
        sleep_randomly();
    }
    private void sleep_randomly() {
        try {
            int n = (int)(Math.random() * 10000);
            sleep(n);
        } catch (InterruptedException e) {
        }
    }
}
