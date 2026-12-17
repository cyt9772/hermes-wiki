public class Average5 {
    public static void main(String[] args) {
        int[] jum = { 63, 90, 75, 45, 81 };
        int sum = 0;
        for (int i = 0; i < jum.length; i++) {
            sum += jum[i];
        }
        double average = (double)sum / jum.length;
        System.out.println("국어는 " + jum[0] + "점");
        System.out.println("수학은 " + jum[1] + "점");
        System.out.println("영어는 " + jum[2] + "점");
        System.out.println("과학은 " + jum[3] + "점");
        System.out.println("사회는 " + jum[4] + "점");
        System.out.println("평균점은 " + average + "점");
    }
}
