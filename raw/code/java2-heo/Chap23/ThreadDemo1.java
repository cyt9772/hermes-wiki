class ThreadX extends Thread {
  
  public void run() {
    try {
      while(true) {
        Thread.sleep(200);
        System.out.println("½º·¹µå ¾È³ç!");
      }
    }
    catch(InterruptedException ex) {
      ex.printStackTrace();
    }
  }
}

class ThreadDemo1 {

  public static void main(String args[]) {
    
    ThreadX tx = new ThreadX();
    tx.start();
  }
}