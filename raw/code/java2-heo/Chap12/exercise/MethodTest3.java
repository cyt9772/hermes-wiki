public class MethodTest3 {
    public static void getYourName(String[] args) {
        args[0] = "이";
        args[1] = "동준";
    }
    public static void main(String[] args) {
        String[] s = new String[2];
        getYourName(s);
        System.out.println("성은 " + s[0]);
        System.out.println("이름은 " + s[1]);
    }
}
