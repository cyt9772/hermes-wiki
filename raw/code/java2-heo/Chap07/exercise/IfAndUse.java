import java.io.*;

public class IfAndUse {
    public static void main(String[] args) {
         BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("숫자 A를 입력하시오.");
            String line = reader.readLine();
            int A = Integer.parseInt(line);
            if (A >= 5  &&  A <10) {
                System.out.println("A는 5 이상 10 미만입니다.");
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
