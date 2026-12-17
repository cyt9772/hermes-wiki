public class CountJumB implements Runnable {
    public static void main(String[] args) {
        CountJumB ct = new CountJumB();
        Thread th = new Thread(ct);
        th.start();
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
