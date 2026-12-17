import java.io.*;

public class WeekArray {
    public static void main(String[] args) {
        String[] week = {
	"일요일",
	"월요일",
	"화요일",
	"수요일",
	"목요일",
	"금요일",
	"토요일",
       };

        BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("0~6 사이의 숫자를 입력하시오. 대응한 요일이 나타납니다'");
            String line = reader.readLine();
            int n = Integer.parseInt(line);

            if (0 <= n && n < 7) {
                System.out.println(week[n]);
            } else {
                System.out.println("0~6 범위의 숫자를 입력하시오.");
            }

        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
