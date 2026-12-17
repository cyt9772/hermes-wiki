class Mouse extends Thread {
  Box box;

  Mouse(Box box) {
    this.box = box;
  }

  public void run() {

    try {

      while(true) {
       
        // 상자 밖에서 10-20초간 대기한다
        long out = (long)(10000 * Math.random() + 10000);
        Thread.sleep(out);

        // 상자 안으로 들어간다
        box.enter(this);

        // 상자 안에서 5-8초간 머무른다
        long in = (long)(5000 * Math.random() + 3000);
        Thread.sleep(in);

        // 상자에서 나온다
        box.exit(this);
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}

class Box {
  private static int CAPACITY = 4;
  int count;

  synchronized void enter(Mouse mouse) {

    // 상자가 가득 찬 동안 기다린다
    try {
      while(count == CAPACITY) {
        wait();
      }
    }
    catch(InterruptedException ie) {
      ie.printStackTrace();
      System.exit(0);
    }

    // count를 증가한다
    ++count;

    // count를 표시한다
    System.out.println(count);
  }

  synchronized void exit(Mouse mouse) {

    // count를 감소한다
    --count;

    // count를 표시한다
    System.out.println(count);

    // 대기 중인 스레드에 통보한다
    notify();
  }
}

class BoxAndMice {

  public static void main(String args[]) {
  
    Box box = new Box();

    for(int i = 0; i < 10; i++) 
      new Mouse(box).start();
  }
}
