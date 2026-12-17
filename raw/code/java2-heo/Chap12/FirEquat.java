public class FirEquat {
    public static void main(String[] args) {
        double x, y;
        x = 3;
        y = firequat(x);
        System.out.println( "x = " + x + "일 때,  y = " + y + "이다");
    }
    public static double firequat (double z) {
        return 2.0*z + 3.0;
    }
}
