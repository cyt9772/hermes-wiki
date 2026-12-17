public class BadBankTest extends Thread {
    BadBank bank;
    public BadBankTest(BadBank bank) {
        this.bank = bank;
    }
    public void run() {
        while (true) {
            // 100원 입금
            bank.addMoney(100);
            // 100원 출금
            bank.addMoney(-100);
        }
    }
    public static void main(String[] args) {
        BadBank bank = new BadBank();   // BadBank을 생성
        new BadBankTest(bank).start();
        new BadBankTest(bank).start();
    }
}
