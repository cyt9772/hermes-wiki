public class Discount2 {
    public static void main(String[] args) {
        int p, q;
        p = 10000;
        q = halve(p);
        System.out.println( p + "원이나 반액인 " + q + "원");
    }
    public static int halve(int n) {
        return n / 2;
    }
}
