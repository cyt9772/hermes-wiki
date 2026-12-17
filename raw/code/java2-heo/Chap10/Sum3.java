public class Sum3 {
    public static void main(String[] args) {
        int i = 1, s = 0;
        while (i <= 10) {
            s += i;
            ++ i;
        }
        System.out.println("정수 1에서 10까지를 더하면 " + s + "입니다");
    }
}

