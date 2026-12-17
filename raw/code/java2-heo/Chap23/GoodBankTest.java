public class GoodBankTest extends Thread {
    GoodBank bank;
    public GoodBankTest(GoodBank bank) {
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
        GoodBank bank = new GoodBank();   // GoodBank을 생성
        new GoodBankTest(bank).start();
        new GoodBankTest(bank).start();
    }
}
