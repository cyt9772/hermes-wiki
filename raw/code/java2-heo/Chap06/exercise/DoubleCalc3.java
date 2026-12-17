import java.io.*;
import java.lang.Math;
public class DoubleCalc3 {
    public static void main(String[] args) {
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {					   // 에러 처리
            System.out.println("각도 a를 입력하시오.");
            String num1 = reader.readLine(); 	   // 화면에 입력된 문자열을 읽어들임
            double a = Double.parseDouble(num1);      // 입력된 문자열을 실수로 변환

            double x = Math.sin(a*3.14159265359/180);

            System.out.println("sin(a) =  " + x);	   // 계산 결과를 출력
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("입력한 값이 정확하지 않습니다.");
        }
    }
}
