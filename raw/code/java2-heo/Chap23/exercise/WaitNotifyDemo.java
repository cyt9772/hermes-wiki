class K {
  boolean flag;

  synchronized void k1() {
    if(flag == false) {
      flag = true;
      try {
        System.out.println("wait() 호출");
        wait();
      }
      catch(Exception e) {
        e.printStackTrace();
      }
    }
    else {
      flag = false;
      System.out.println("notifyAll() 호출");
      notifyAll();
    }
  }
}

class ThreadK extends Thread {
  K k;

  ThreadK(K k) {
    this.k = k;
  }

  public void run() {
    k.k1();
    System.out.println("완료!");
  }
}

class WaitNotifyDemo {

  public static void main(String args[]) {

    K k = new K();
    new ThreadK(k).start();
    new ThreadK(k).start();
  }
}