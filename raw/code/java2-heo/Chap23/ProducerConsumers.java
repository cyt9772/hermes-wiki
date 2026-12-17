class Producer extends Thread {
  Queue queue;

  Producer(Queue queue) {
    this.queue = queue;
  }

  public void run() {
    int i = 0;
    while(true) {
      queue.add(i++);
    }
  }
}

class Consumer extends Thread {
  String str;
  Queue queue;

  Consumer(String str, Queue queue) {
    this.str = str;
    this.queue = queue;
  }

  public void run() {
    while(true) {
      System.out.println(str + ": " + queue.remove());
    }
  }
}

class Queue {
  private final static int SIZE = 10;
  int array[] = new int[SIZE];
  int r = 0;
  int w = 0;
  int count = 0;
  
  synchronized void add(int i) {

    // 큐가 가득 차 있는 동안 대기한다
    while(count == SIZE) {
      try {
        wait();
      }
      catch(InterruptedException ie) {
        ie.printStackTrace();
        System.exit(0);
      }
    }

    // 데이터를 배열에 추가하고 쓰기 포인터를 조정한다
    array[w++] = i;
    if(w >= SIZE)
      w = 0;

    // count를 증가한다
    ++count;

    // 대기중인 모든 스레드에게 통보한다
    notifyAll();
  }

  synchronized int remove() {

    // 큐가 비어 있는 동안 대기한다
    while(count == 0) {
      try {
        wait();
      }
      catch(InterruptedException ie) {
        ie.printStackTrace();
        System.exit(0);
      }
    }

    // 배열에서 데이터를 읽고 읽기 포인터를 조정한다
    int element = array[r++];
    if(r >= SIZE)
      r = 0;

    // count를 감소한다
    --count;

    // 대기중인 스레드들에게 통보한다
    notifyAll();

    // 배열에서 읽어온 요소를 반환한다
    return element;
  }
}

class ProducerConsumers {

  public static void main(String args[]) {
    Queue queue = new Queue();
    new Producer(queue).start();
    new Consumer("ConsumerA", queue).start();
    new Consumer("ConsumerB", queue).start();
    new Consumer("ConsumerC", queue).start();
  }
}