import java.io.*;
public class IntCalc1 {
    public static void main(String[] args) {
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {					   // 에러 처리
            System.out.println("정수 i를 입력하시오.");
            String num1 = reader.readLine(); 	   // 화면에 입력된 문자열을 읽어들임
            int i = Integer.parseInt(num1);		   // 입력된 문자열을 정수로 변환
            System.out.println("정수 j를 입력하시오.");
            num1 = reader.readLine();	 	   // 화면에 입력된 문자열을 읽어들임
            int j = Integer.parseInt(num1);		   // 입력된 문자열을 정수로 변환
            System.out.println("i + j =  " + (i + j));	   //  i + j의 계산 결과를 출력
            System.out.println("i - j =  " + (i - j));	   //  i = j의 계산 결과를 출력
            System.out.println("i * j =  " + (i * j));	   //  i * j의 계산 결과를 출력
            System.out.println("i / j =  " + (i / j));	   //  i / j의 계산 결과를 출력
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("입력한 값이 정확하지 않습니다.");
        }
    }
}
