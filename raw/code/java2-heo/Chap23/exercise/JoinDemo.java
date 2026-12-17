class MyThread extends Thread {
  String name;

  public MyThread(String name) {
    this.name = name;
  }

  public void run() {
    try {
      System.out.println("스레드 " + name + " 시작");
      int t = (int)(20000 * Math.random() + 10000);
      Thread.sleep(t);
      System.out.println("스레드 " + name + " 종료");
    }
    catch(Exception e) {
    }
  }
}

class JoinDemo {

  public static void main(String args[]) {
    
    // 스레드를 생성한다
    MyThread a1 = new MyThread("A1");
    MyThread a2 = new MyThread("A2");
    MyThread a3 = new MyThread("A3");

    // 스레드를 시작한다
    a1.start();
    a2.start();
    a3.start();

    // 스레드가 종료되기를 기다린다
    try {
      a1.join();
      a2.join();
      a3.join();
    }
    catch(Exception e) {
      e.printStackTrace();
    }
    
    // 스레드를 생성한다
    MyThread b1 = new MyThread("B1");
    MyThread b2 = new MyThread("B2");

    // 스레드를 시작한다
    b1.start();
    b2.start();

    // 스레드가 종료되기를 기다린다
    try {
      b1.join();
      b2.join();
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}