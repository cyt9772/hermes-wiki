public class MethodTest1 {
    public static String[] getYourName() {
        String[] geulja_name = { "이", "동준" };
        return geulja_name;
    }
    public static void main(String[] args) {
        String[] s = getYourName();
        System.out.println("성은 " + s[0]);
        System.out.println("이름은 " + s[1]);
    }
}
