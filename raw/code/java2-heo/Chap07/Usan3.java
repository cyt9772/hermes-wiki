import java.io.*;

public class Usan3 {
    public static void main(String[] args) {
         BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("비가 올 확률을 입력하십시오.");
            String line = reader.readLine();
            int n = Integer.parseInt(line);
            System.out.println("비가 올 확률은 " + n + "%입니다.");
            if (n < 0 || 100 < n) {
                System.out.println("비가 올 확률은 0 ~ 100 사이입니다.");
            } else if (n >= 50) {
                System.out.println("우산을 가지고 간다.");
            } else {
                System.out.println("우산을 가지고 가지 않는다.");
            }
            System.out.println("잘 다녀 오십시오.");
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
