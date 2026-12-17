public class CountJum3 extends Thread {
    public static void main(String[] args) {
        for (int ti = 0; ti < 3; ti++) {
            new CountJum3().start();
        }
        for (int i = 0; i < 5; i++) {
            System.out.println("main:i = " + i + " by " + currentThread().getName());
        }
    }
    public void run() {
        for (int i = 0; i < 5; i++) {
            System.out.println("run:i = " + i + " by " + getName());
        }
    }
}
