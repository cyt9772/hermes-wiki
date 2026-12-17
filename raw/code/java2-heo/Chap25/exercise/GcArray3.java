public class GcArray3 {
    public static void main(String[] args) {
        for (int n = 0; true; n++) {
            int[] a = new int[1000];  
            for (int i = 0; i < 1000; i++) {
                a[i] = i;
            }
            if (n % 100 == 0) {
                System.out.println("gc를 호출합니다");
                System.gc();
            }
            System.out.println("남은 메모리 = " + Runtime.getRuntime().freeMemory());
        }
    }
}
