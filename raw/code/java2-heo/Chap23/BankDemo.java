class Account {
  private int balance = 0;

  synchronized void deposit(int amount) {
    balance += amount;
  }

  int getBalance() {
    return balance;
  }
}

class Customer extends Thread {
  Account account;

  Customer(Account account) {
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

class BankDemo {
  private final static int NUMCUSTOMERS = 10;

  public static void main(String args[]) {

    // 계좌를 만든다
    Account account = new Account();

    // 스레드를 생성하고 시작한다
    Customer customers[] = new Customer[NUMCUSTOMERS];
    for(int i = 0; i < NUMCUSTOMERS; i++) {
      customers[i] = new Customer(account);
      customers[i].start();
    }

    // 스레드가 완료되기를 기다린다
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