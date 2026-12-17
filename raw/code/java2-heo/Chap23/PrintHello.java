class LabelPrinter {
    String label = "no label";
    LabelPrinter(String label) {
        this.label = label;
    }
    public static void run() {
        while (true) {
            System.out.println(label);
            sleep(1000);
        }
    }
}

public class PrintHello {
    public static void main(String[] args) {
        LabelPrinter th = new LabelPrinter("안녕하십니까?");
        th.start();
    }
}
