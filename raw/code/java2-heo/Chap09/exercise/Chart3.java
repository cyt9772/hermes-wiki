public class Chart3 {
    public static void main(String args[]) {
        int i, j, k;
        for ( k = 0; k < 10; k++) {
            for (j = k; j < 10; j++) {
                System.out.print("*");
            }
            System.out.println("");
        }
        for ( k = 0; k < 10; k++) {
            for ( j = 0; j <= k; j++) {
                System.out.print("*");
            }
            System.out.println("");
        }
    }
}
