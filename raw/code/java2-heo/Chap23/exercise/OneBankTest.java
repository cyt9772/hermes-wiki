public class OneBankTest extends Thread {
    public void run() {
        while (true) {
            // 100원 입금
            OneBank.addMoney(100);
            // 100원 출금
            OneBank.addMoney(-100);
        }
    }
    public static void main(String[] args) {
        new OneBankTest().start();
        new OneBankTest().start();
    }
}
