import java.util.*;

public class GcArray2 {
    static Vector vector = new Vector();
    public static void main(String[] args) {
        while (true) {
            int[] a = new int[1000];  
            for (int i = 0; i < 1000; i++) {
                a[i] = i;
            }
            vector.addElement(a);
            System.out.println("남은 메모리 = " + Runtime.getRuntime().freeMemory());
        }
    }
}
