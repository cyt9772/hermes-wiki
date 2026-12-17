public class GcTest1 {
    public static void main(String[] args) {
        while (true) {
            String s = new String("ABCDEFGHIJKLMNOPQRSTUVWXYZ");
            System.out.println("남은 메모리 = " + Runtime.getRuntime().freeMemory());
        }
    }
}
