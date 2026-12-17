public class MethodTest {
    /* "이"와 "동준" 의 2개 문자열을 반환하는 메소드(?) */
    public static void getYourName(String geulja, String name) {
        geulja = "이";
        name = "동준";
    }
    public static void main(String[] args) {
        String x;
        String y;
        getYourName(x, y);
        System.out.println("성은 " + x);
        System.out.println("이름은 " + y);
    }
}
