import java.io.*;
public class AndUse {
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

            if (a > 0  && b > 0) {
                System.out.println("양쪽이 모두 양수입니다.");
            } else if (a < 0  && b < 0) {
                System.out.println("양쪽이 모두 음수입니다.");
            } else {
                System.out.println("어느 한쪽이 음수이거나 0입니다.");
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("입력한 값이 정확하지 않습니다.");
        }
    }
}
