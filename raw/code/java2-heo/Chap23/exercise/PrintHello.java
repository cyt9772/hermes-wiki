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

public class PrintHello {
    public static void main(String[] args) {
        LabelPrinter th = new LabelPrinter("안녕하십니까?");
        th.start();
    }
}
