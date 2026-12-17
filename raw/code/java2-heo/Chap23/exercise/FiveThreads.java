class MyThread extends Thread {
  
  public void run() {
    try {
      for(int i = 0; i < 10; i++) {
        int msec = (int)(300 + 500 * Math.random());
        Thread.sleep(msec);
        System.out.print('x');
      }
    }
    catch(InterruptedException ex) {
      ex.printStackTrace();
    }
  }
}

class FiveThreads {
  private static int NUMTHREADS = 5;

  public static void main(String args[]) {

    // 스레드를 만든다
    MyThread threads[] = new MyThread[NUMTHREADS];
    for(int i = 0; i < NUMTHREADS; i++) {
      threads[i] = new MyThread();
    }

    // 스레드를 시작한다
    for(int i = 0; i < NUMTHREADS; i++) {
      threads[i].start();
    }

    // 스레드들이 완료되기를 기다린다
    for(int i = 0; i < NUMTHREADS; i++) {
      try {
        threads[i].join();
      }
      catch(Exception e) {
        e.printStackTrace();
      }
    }

    // 메시지를 표시한다
    System.out.println("\n모든 스레드가 완료되었습니다.");
  }
}