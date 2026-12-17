public class Average4 {
    public static void main(String[] args) {
        int[] jum;
        int sum;
        double average;

        jum = new int[5];
        jum[0] = 63;
        jum[1] = 90;
        jum[2] = 75;
        jum[3] = 45;
        jum[4] = 81;
        sum = 0;
        for (int i = 0; i < jum.length; i++) {
            sum = sum + jum[i];
        }
        average = (double)sum / jum.length;

        System.out.println("국어는 " + jum[0] + "점");
        System.out.println("수학은 " + jum[1] + "점");
        System.out.println("영어는 " + jum[2] + "점");
        System.out.println("과학은 " + jum[3] + "점");
        System.out.println("사회는 " + jum[4] + "점");
        System.out.println("평균점은 " + average + "점");
    }
}
