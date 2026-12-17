import java.io.*;
public class DoubleCalc1 {
    public static void main(String[] args) {
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {					   // 에러 처리
            System.out.println("실수 a를 입력하시오.");
            String num1 = reader.readLine(); 	   // 화면에 입력된 문자열을 읽어들임
            double a = Double.parseDouble(num1);      // 입력된 문자열을 실수로 변환
            System.out.println("실수 b를 입력하시오.");
            num1 = reader.readLine();	 	   // 화면에 입력된 문자열을 읽어들임
            double b = Double.parseDouble(num1);      // 입력된 문자열을 실수로 변환
            System.out.println("a + b =  " + (a + b));	   //  a + b의 계산 결과를 출력
            System.out.println("a - b =  " + (a - b));	   //  a - b의 계산 결과를 출력
            System.out.println("a * b =  " + (a * b));	   //  a * b의 계산 결과를 출력
            System.out.println("a / b =  " + (a / b));	   //  a / b의 계산 결과를 출력
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("입력한 값이 정확하지 않습니다.");
        }
    }
}
