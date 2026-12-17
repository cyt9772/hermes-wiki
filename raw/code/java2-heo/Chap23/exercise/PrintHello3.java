class LabelPrinter extends Thread {
    String label = "no label";
    LabelPrinter(String label) {
        this.label = label;
    }
    public void run() {
        while (true) {
            System.out.println(label);
            try {
                sleep(1000);
            } catch (InterruptedException e) {
            }
        }
    }
}

public class PrintHello3 {
    public static void main(String[] args) {
        new LabelPrinter("안녕하세요!").start();
        new LabelPrinter("좋은 하루 보내세요!").start();
        new LabelPrinter("잘가요!").start();
    }
}
