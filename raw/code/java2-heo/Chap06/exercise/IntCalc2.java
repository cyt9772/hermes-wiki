import java.io.*;
public class IntCalc2 {
    public static void main(String[] args) {
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {					   // 에러 처리
            System.out.println("아이스크림 단가를 입력하시오.");
            String num1 = reader.readLine(); 	   // 화면에 입력된 문자열을 읽어들임
            int a = Integer.parseInt(num1);		   // 입력된 문자열을 정수로 변환

            System.out.println("아이스크림 개수를 입력하시오.");
            num1 = reader.readLine();	  	   // 화면에 입력된 문자열을 읽어들임
            int n = Integer.parseInt(num1);		   // 입력된 문자열을 정수로 변환

            System.out.println("지폐 종류를 지급하시오.");
            num1 = reader.readLine();	   	   // 화면에 입력된 문자열을 읽어들임
            int y = Integer.parseInt(num1);		   // 입력된 문자열을 정수로 변환
           
            // 계산 및 출력
           int x ;
           x = y - a * n ;
           System.out.println("\n 잔액은  " + x + "원입니다");	 
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("입력한 값이 정확하지 않습니다.");
        }
    }
}
