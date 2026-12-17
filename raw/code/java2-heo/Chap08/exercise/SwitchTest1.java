public class SwitchTest1 {
    public static void main(String[] args) {
        int n = 0;

        switch (2 * n + 1) {
        case 0:
            System.out.println("하나");
            break;

        case 1:
            System.out.println("둘");
            break;

        case 2:
            System.out.println("셋");
            break;

        case 3:
            System.out.println("넷");
            break;

        default:
            System.out.println("그밖에");
            break;
        }
    }
}
