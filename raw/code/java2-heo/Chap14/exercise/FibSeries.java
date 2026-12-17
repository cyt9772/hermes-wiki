public class FibSeries {
    public static void main(String[] args) {
        int[] a;

        // 출발값의 설정
        a = new int[11];
        a[0] = 1;
        a[1] = 1;

        // 근사식
        for (int i = 1; i < 10; i++) {
            a[i+1] = a[i] + a[i-1];
        }

        // 결과 표시
        for (int i = 0; i <= 10; i++) {
            System.out.println (a[i]);
        } 
    }
}
