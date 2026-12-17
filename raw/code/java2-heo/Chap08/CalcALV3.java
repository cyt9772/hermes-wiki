import java.io.*;

public class CalcALV3 {
    public static void main(String[] args) {
        BufferedReader reader ;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("반지름을 입력하십시오.");
            String line = reader.readLine();
            double r = Double.parseDouble(line);

            System.out.println("무엇을 계산하시겠습니까?");
            System.out.println("1 원의 면적 (a)");
            System.out.println("2 원 둘레 (b)");
            System.out.println("3 공의 체적 (c)");
            System.out.println("1, 2, 3 중 하나를 입력하십시오(a, b, c 선택도 가능). \n");
            
            line = reader.readLine();
            char d = line.charAt(0);

            switch (d) {
            case '1':  // 원의 면적
            case 'a':  
                System.out.println("반지름이 " + r + "인 원의 면적 A는 "+ ( 3.14159 * r * r) + "입니다.");
                break;

            case '2':  // 원 둘레
            case 'b':  
                System.out.println("반지름이 " + r + "인 원의 원둘레 L은 "+ (  2.0 * 3.14159 * r) + "입니다.");
                break;

            case '3':  // 공의 체적
            case 'c':  
                System.out.println("반지름이 " + r + "인 공의 체적 V는 "+ (4.0 / 3 * 3.14159  *r *  r * r) + "입니다.");
                break;

            default:
                System.out.println("1, 2, 3 중 하나를 선택하십시오(a, b, c 선택도 가능).");
                break;
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자의 형식이 정확하지 않습니다.");
        }
    }
}
