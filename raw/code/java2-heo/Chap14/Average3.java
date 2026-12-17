public class Average3 {
    public static void main(String[] args) {
        int[] jum;
        int sum;
        double average;

        jum = new int[3];
        jum[0] = 63;
        jum[1] = 90;
        jum[2] = 75;
        sum = 0;
        for (int i = 0; i < 3; i++) {
            sum = sum + jum[i];
        }
        average = sum / 3.0;

        System.out.println("국어는 " + jum[0] + "점");
        System.out.println("수학은 " + jum[1] + "점");
        System.out.println("영어는 " + jum[2] + "점");
        System.out.println("평균점은 " + average + "점");
    }
}
