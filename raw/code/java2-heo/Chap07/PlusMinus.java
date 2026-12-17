import java.io.*;

public class PlusMinus {
    public static void main(String[] args) {
        BufferedReader reader;
        reader =  new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("숫자를 입력하시오.");
            String line = reader.readLine();
            int a = Integer.parseInt(line);
            System.out.println("\n입력한 숫자는 " + a + "입니다.");
            if (a >= 0) {
                System.out.println("플러스입니다");
            } else {
                System.out.println("마이너스입니다");
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
