public class SelectGreeting {
    public static void main(String[] args) {
        String[] message ???

        ???

        if (args.length != 1) {
            System.out.println("사용법: java SelectGreeting 번호");
            System.exit(0);
        }
        int num = Integer.parseInt( ??? );
        if (0 <= num && num < message.length) {
            System.out.println(message[num]);
        } else {
            System.out.println("번호는 " + ??? + "의 범위로 지정하시오.");
        }
    }
}
