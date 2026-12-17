import java.io.*;

public class SwitchTest3 {
    public static void main(String[] args) {
        BufferedReader reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("무엇을 마시겠습니까?");
            System.out.println("1 콜라");
            System.out.println("2 커피");
            System.out.println("3 어느 쪽도 아님");
            System.out.println("1,2,3중 하나를 선택하십시오. \n");
            String line = reader.readLine();
            int n = Integer.parseInt(line);
            switch (n) {
            case 1;
                System.out.println("콜라요");

            case 1:
                System.out.println("커피요");
                break;

            difault:
                System.out.println("둘 다 싫어요");
                break;
            }
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("숫자 형식이 정확하지 않습니다.");
        }
    }
}
