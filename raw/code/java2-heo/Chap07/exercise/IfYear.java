import java.io.*;
public class IfYear {
    public static void main(String[] args) {
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {					   // 에러 처리
            System.out.println("서기 년도를 입력하시오.");
            String num1 = reader.readLine(); 	   // 화면에 입력된 문자열을 읽어들임
            int y = Integer.parseInt(num1);                    // 입력된 문자열을 정수로 변환
            if ((y % 4 ==0) && (y % 100 > 0) || (y % 400 == 0 )) {
                System.out.println("윤년입니다.");
                } else {
                     System.out.println("윤년이 아닙니다");
	  }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("입력한 값이 정확하지 않습니다.");
        }
    }
}
