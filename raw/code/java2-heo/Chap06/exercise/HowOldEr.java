import java.io.*;

public class HowOldEr {
    public static void main(String[] args) {
        System.out.println("이름을 입력하시오.");
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            line = reader.readLine();
            System.out.println(line + "씨 안녕하세요.");
            System.out.println("나이를 입력하십시오.");
            line = reader.readLine();
            age = Integer.parseInt(line);
            System.out.println("지금 " + age + "살이며, 10년 후는 " + age + 10 + "살입니다.");
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("나이가 정확하지 않습니다");
        }
    }
}
