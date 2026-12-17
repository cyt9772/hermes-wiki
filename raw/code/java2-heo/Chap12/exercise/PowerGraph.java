public class PowerGraph {
    public static void main(String[] args) {
        for (int i = -8; i <= 8; i++) {
            if (i < 0) {
                printGraph(getPower(i, 2), '-');
            } else {
                printGraph(getPower(i, 2), '+');
            }
        }
    }
    /* x의 n승 계산 */
    public static int getPower(int x, int n) {
        int y = 1;
        for (int i = 0; i < n; i++) {
            y = y * x;
        }
        return y;
    }
    /* '*'로 그래프 표시 */
    public static void printGraph(int x) {
        printGraph(x, '*');
    }
    /* 지정한 문자로 그래프 표시 */
    public static void printGraph(int x, char c) {
        for (int i = 0; i < x; i++) {
            System.out.print(c);
        }
        System.out.println("");
    }
}
