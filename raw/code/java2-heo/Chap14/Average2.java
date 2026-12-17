public class Average2 {
    public static void main(String[] args) {
        int[] jum;
        double average;

        jum = new int[3];
        jum[0] = 63;
        jum[1] = 90;
        jum[2] = 75;
        average = (jum[0] + jum[1] + jum[2]) / 3.0;

        System.out.println("국어는 " + jum[0] + "점");
        System.out.println("수학은 " + jum[1] + "점");
        System.out.println("영어는 " + jum[2] + "점");
        System.out.println("평균점은 " + average + "점");
    }
}
