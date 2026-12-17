public class Average1 {
    public static void main(String[] args) {
        int korean, maths, english;
        double average;

        korean = 63;
        maths = 90;
        english = 75;
        average = (korean + maths + english) / 3.0;

        System.out.println("국어는 " + korean + "점");
        System.out.println("수학은 " + maths + "점");
        System.out.println("영어는 " + english + "점");
        System.out.println("평균점은 " + average + "점");
    }
}
