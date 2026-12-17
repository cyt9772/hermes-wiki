import java.io.*;
import java.lang.Math;

public class Var5 {
    public static void main(String[] args) {
        System.out.println("변 A의 길이를 입력하시오.");
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            String line = reader.readLine();
            int A = Integer.parseInt(line);
           System.out.println("변 B의 길이를 입력하시오.");
            line = reader.readLine();
            int B = Integer.parseInt(line);
            double C = Math.sqrt(A*A + B*B);
            System.out.println("빗변의 길이는 " + C + "입니다.");
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("입력한 변의 길이가 정확하지 않습니다.");
        }
    }
}
