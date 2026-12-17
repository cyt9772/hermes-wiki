import java.io.*;

public class IfLogicMethod {
    public static void main(String[] args) {
         BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("숫자 x를 입력하시오.");
            String line = reader.readLine();
            int x = Integer.parseInt(line);
            if (Math.sqrt(x) != (int) Math.sqrt(x)) {
                System.out.println("x의 평방근은 정수가 아닙니다.");
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
