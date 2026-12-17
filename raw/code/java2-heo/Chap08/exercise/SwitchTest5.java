import java.io.*;

public class SwitchTest5 {
    public static void main(String[] args) {
        BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("0~6 사이의 숫자를 입력하시오. 대응한 요일이 나타납니다");
            String line = reader.readLine();
            int n = Integer.parseInt(line);
            switch (n) {
            case 0:
                System.out.println("일요일");
                break;
            case 1:
                System.out.println("월요일");
                break;
            case 2:
                System.out.println("화요일");
                break;
            case 3:
                System.out.println("수요일");
                break;
            case 4:
                System.out.println("목요일");
                break;
            case 5:
                System.out.println("금요일");
                break;
            case 6:
                System.out.println("토요일");
                break;
            default:
                System.out.println("0~6 범위로 입력하시오.");
                break;
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
