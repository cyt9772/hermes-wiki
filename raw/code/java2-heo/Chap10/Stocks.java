public class Stocks {
    public static void main(String[] args) {
        int i = 0;
        int total = 0;
        while (total <= 2000000) {
            total = (int) ((total + 240000) * 1.05);
            i ++;
        }
        System.out.println(i + "년이 필요합니다");
    }
}

