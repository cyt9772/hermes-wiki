public class ShowArgs {
    public static void main(String[] args) {
        System.out.println("args.length 의 값은 " + args.length);
        for (int i = 0; i < args.length; i++) {
            System.out.println("args[" + i + "]의 값은 " + args[i] + " 입니다");
        }
    }
}
