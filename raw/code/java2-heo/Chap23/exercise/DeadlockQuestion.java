class X {

  synchronized void x1() {
    x2();
  }

  synchronized void x2() {
  }
}

class ThreadX extends Thread {
  X x;

  ThreadX(X x) {
    this.x = x;
  }
  
  public void run() {
    for(int i = 0; i < 100000; i++)
      x.x1();
  }
}

class DeadlockQuestion {
  private final static int NUMTHREADS = 10;

  public static void main(String args[]) {

    // 개체를 생성한다
    X x = new X();

    // 스레드를 생성하고 시작한다
    ThreadX threads[] = new ThreadX[NUMTHREADS];
    for(int i = 0; i < NUMTHREADS; i++) {
      threads[i] = new ThreadX(x);
      threads[i].start();
    }
 
    // 스레드가 완료되기를 기다린다
    for(int i = 0; i < NUMTHREADS; i++) 
      try {
        threads[i].join();
      }
      catch(Exception e) {
        e.printStackTrace();
      }

    // 메시지를 표시한다
    System.out.println("완료!");
  }
}
    