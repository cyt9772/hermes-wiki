import java.io.*;

public class Evaluate {
    public static void main(String[] args) {
         BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("점수를 입력하시오.");
            String line = reader.readLine();
            int jumsu = Integer.parseInt(line);
            if (jumsu >= 80) {
                System.out.println("우");
            } else if (jumsu >= 70) {
                System.out.println("미");
            } else if (jumsu >= 60) {
                System.out.println("양");
            } else {
                System.out.println("가");
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
