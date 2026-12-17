import java.io.*;

public class SwitchTest6 {
    public static void main(String[] args) {
        BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("월을 입력하시오.");
            String line = reader.readLine();
            int n = Integer.parseInt(line);

            switch (n) {
            case 1:
            case 3: 
            case 5:
            case 7:
            case 8:
            case 10:
            case 12:
                System.out.println("31일");
                break;
 
            case 4:
            case 6: 
            case 9:
            case 11:
                System.out.println("30일");
                break;

            case 2:
                System.out.println("28일");
                break;

            default:
                System.out.println("1~12 범위로 입력하시오.");
                break;
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
