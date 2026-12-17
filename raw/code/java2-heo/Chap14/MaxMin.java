public class MaxMin {
    public static void main(String[] args) {
        //배열 선언 및 배열 요소의 대입
        int[] a;
        a = new int[5];
        a[0] = 63;
        a[1] = 90;
        a[2] = 75;
        a[3] = 36;
        a[4] = 86;

        //최대값, 최소값을 찾는다.
        int max = a[0];
        int min = a[0];
        for (int i = 0; i<5; ++i) {
           if (min>a[i]) min=a[i];
           else if (max<a[i]) max=a[i];
        }

        //결과 표시
        System.out.println("최대값은  " + max + "입니다");
        System.out.println("최소값은  " + min + "입니다");
    }
}
