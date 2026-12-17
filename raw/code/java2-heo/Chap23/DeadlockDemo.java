class A {
  B b;

  synchronized void a1() {
    System.out.println("a1 시작");
    b.b2();
  }

  synchronized void a2() {
    System.out.println("a2 시작");
  }
}

class B {
  A a;
 
  synchronized void b1() {
    System.out.println("b1 시작");
    a.a2();
  }

  synchronized void b2() {
    System.out.println("b2 시작");
  }
}

class Thread1 extends Thread {
  A a;

  Thread1(A a) {
    this.a = a;
  }
  
  public void run() {
    for(int i = 0; i < 100000; i++)
      a.a1();
  }
}

class Thread2 extends Thread {
  B b;

  Thread2(B b) {
    this.b = b;
  }
  
  public void run() {
    for(int i = 0; i < 100000; i++)
      b.b1();
  }
}

class DeadlockDemo {

  public static void main(String args[]) {
 
    // 개체를 생성한다
    A a = new A();
    B b = new B();
    a.b = b;
    b.a = a;

    // 스레드를 생성한다
    Thread1 t1 = new Thread1(a);
    Thread2 t2 = new Thread2(b);
    t1.start();
    t2.start();

    // 스레드가 완료되기를 기다린다
    try {
      t1.join();
      t2.join();
    }
    catch(Exception e) {
      e.printStackTrace();
    }

    // 메시지를 표시한다
    System.out.println("완료!");
  }
}