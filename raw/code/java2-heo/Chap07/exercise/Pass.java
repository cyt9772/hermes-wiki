import java.io.*;
public class Pass {
    public static void main(String[] args) {
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {					   // 에러 처리
            System.out.println("영어 점수 e를 입력하시오.");
            String num1 = reader.readLine(); 	   // 화면에 입력된 문자열을 읽어들임
            double e = Double.parseDouble(num1);      // 입력된 문자열을 실수로 변환
            System.out.println("수학 점수 m을 입력하시오.");
            num1 = reader.readLine();	 	   // 화면에 입력된 문자열을 읽어들임
            double m = Double.parseDouble(num1);      // 입력된 문자열을 실수로 변환
            if (e >= 80) {
                if (m >= 80) {
                System.out.println("영어 합격 / 수학 합격");
                } else {
                     System.out.println("영어 합격 / 수학 불합격");
	  }
            } else {
                if (m >= 80) {
                System.out.println("영어 불합격 / 수학 합격");
                } else {
                     System.out.println("영어 불합격 / 수학 불합격");
	  }
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("입력한 값이 정확하지 않습니다.");
        }
    }
}
