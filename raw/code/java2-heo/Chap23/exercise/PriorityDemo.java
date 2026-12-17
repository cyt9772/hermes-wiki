class NormPriorityThread extends Thread {

  public void run() {
    for(int i = 0; i < 1000000; i++) {
    }
  }
}

class LowPriorityThread extends Thread {
 
  public void run() {
    setPriority(MIN_PRIORITY);
    try {
      for(int i = 0; i < Integer.MAX_VALUE; i++)
        System.out.println("우선 순위가 낮은 스레드: " + i);
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}

class PriorityDemo {

  public static void main(String args[]) {

    // 우선 순위가 낮은 스레드를 생성한 후 시작한다
    LowPriorityThread lpt = new LowPriorityThread();
    lpt.start();

    // 2000밀리초 동안 기다린다
    try {
      Thread.sleep(2000);
    }
    catch(Exception e) {
      e.printStackTrace();
    }

    // 보통 우선 순위를 갖는 스레드를 생성한 후 시작한다
    NormPriorityThread npt = new NormPriorityThread();
    npt.start();
  }
}