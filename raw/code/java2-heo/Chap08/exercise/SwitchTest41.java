import java.io.*;

public class SwitchTest41 {
    public static void main(String[] args) {
        BufferedReader reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("무엇을 마시겠습니까?");
            System.out.println("a : 콜라");
            System.out.println("b : 커피");
            System.out.println("c : 어느 쪽도 아님");
            System.out.println("a, b, c 중에 하나를 선택하십시오.");
            String line = reader.readLine();
            char c = line.charAt(0);

            switch (c) {
            case 'a':
            	  System.out.println("콜라요");
            break;

            case 'b':
            	  System.out.println("커피요");
            break;
            default:
                 System.out.println("어느 쪽도 아닙니다");
            break;
            }
        } catch (IOException e) {
            System.out.println(e);
        }
    }
}
