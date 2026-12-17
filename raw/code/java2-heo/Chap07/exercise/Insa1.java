import java.io.*;

public class Insa1 {
    public static void main(String[] args) {
         BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("현재의 시간만을 입력하시오(정각 시간만 입력).");
            String line = reader.readLine();
            int n = Integer.parseInt(line);
            if (n < 0) {
                System.out.println("시간의 범위를 넘었습니다..");
            } else if (n <= 10) {
                System.out.println("좋은 아침입니다");
            } else if (n <= 15) {
                System.out.println("안녕하세요");
            } else if (n <= 19) {
                System.out.println("내일 또 봅시다.");
            } else if (n < 24) {
                System.out.println("안녕히 주무세요.");
            } else {
                System.out.println("시간의 범위를 넘었습니다.");
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
