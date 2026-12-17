public class MethodTest2 {
    public static String[] getYourName() {
        String[] geulja_name = new String[2];
        geulja_name[0] = "이";
        geulja_name[1] = "동준";
        return geulja_name;
    }
    public static void main(String[] args) {
        String[] s = getYourName();
        System.out.println("성은 " + s[0]);
        System.out.println("이름은 " + s[1]);
    }
}
