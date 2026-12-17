public class CountJumA extends Thread {
    public static void main(String[] args) {
        CountJumA ct = new CountJumA();
        ct.start();
        for (int i = 0; i < 5; i++) {
            System.out.println("main:i = " + i);
        }
    }
    public void run() {
        for (int i = 0; i < 5; i++) {
            System.out.println("run:i = " + i);
        }
    }
}
