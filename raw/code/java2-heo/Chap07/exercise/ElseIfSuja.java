import java.io.*;

public class ElseIfSuja {
    public static void main(String[] args) {
         BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("숫자를 입력하시오.");
            String line = reader.readLine();
            int suja = Integer.parseInt(line);
            if (suja % 9 == 0) {
                System.out.println("숫자는 9로 나누어집니다");
            } else if (suja % 3 == 0) {
                System.out.println("숫자는 9로 나누어지지 않으나, 3으로 나누어집니다");
            } else {
                System.out.println("숫자는 3으로도 나누어지지 않습니다");
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
