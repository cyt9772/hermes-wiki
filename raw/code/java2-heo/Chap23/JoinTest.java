public class JoinTest extends Thread {
    public static void main(String[] args) {
        JoinTest th = new JoinTest();
        System.out.println("main: 시작");
        th.start();
        System.out.println("main: 종료 대기로 들어간다");
        try {
            th.join();
        } catch (InterruptedException e) {
            System.out.println(e);
        }
        System.out.println("main: 종료");
    }
    public void run() {
        System.out.println("run: 스레드 실행 시작");
        try {
            sleep(2000);
        } catch (InterruptedException e) {
            System.out.println(e);
        }
        System.out.println("run: 스레드 실행 종료");
    }
}
