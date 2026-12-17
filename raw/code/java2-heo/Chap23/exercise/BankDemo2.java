class Account2 {
  private int balance;

  void deposit(int amount) {
    synchronized(this) {
      balance += amount;
    }
  }

  int getBalance() {
    return balance;
  }
}

class Customer2 extends Thread {
  Account2 account;

  Customer2(Account2 account) {
    this.account = account;
  }

  public void run() {
    try {
      for(int i = 0; i < 10000; i++) {
        account.deposit(10000);
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}

class BankDemo2 {
  private final static int NUMCUSTOMERS = 10;

  public static void main(String args[]) {

    // 계좌를 생성한다
    Account2 account = new Account2();

    // customer 스레드를 만들고 시작한다
    Customer2 customers[] = new Customer2[NUMCUSTOMERS];
    for(int i = 0; i < NUMCUSTOMERS; i++) {
      customers[i] = new Customer2(account);
      customers[i].start();
    }

    // customer 스레드가 완료되기를 기다린다
    for(int i = 0; i < NUMCUSTOMERS; i++) {
      try {
        customers[i].join();
      }
      catch(InterruptedException e) {
        e.printStackTrace();
      }
    }

    // 계좌의 잔액을 표시한다
    System.out.println(account.getBalance());
  }
}