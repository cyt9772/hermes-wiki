class ThreadM extends Thread {
  
  public void run() {
    try {
      for(int i = 0; i < 4; i++) {
        Thread.sleep(1000);
        System.out.println("ThreadM");
      }
    }
    catch(InterruptedException ex) {
      ex.printStackTrace();
    }
  }
}

class ThreadN extends Thread {
  
  public void run() {
    try {
      for(int i = 0; i < 7; i++) {
        Thread.sleep(2000);
        System.out.println("ThreadN");
      }
    }
    catch(InterruptedException ex) {
      ex.printStackTrace();
    }
  }
}

class JoinDemo1 {

  public static void main(String args[]) {
    
    ThreadM tm = new ThreadM();
    tm.start();
    ThreadN tn = new ThreadN();
    tn.start();
    try {
      tm.join();
      tn.join();
      System.out.println("두 스레드 모두 종료되었습니다.");
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}