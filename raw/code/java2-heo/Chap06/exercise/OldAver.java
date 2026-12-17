import java.io.*;

public class OldAver {
    public static void main(String[] args) {
      BufferedReader reader;
      reader=new BufferedReader(new InputStreamReader(system.in),1);
        try {
            String line ;
            //첫번째 사람 입력
            System.out.println("첫번째 분의 이름을 입력하십시오.");
            String name1 = reader.readLine();
            System.out.println(name1 + "씨의 나이를 입력하십시오.");
            line = reader.readLine();
            int age1 = Integer.parseInt(line);
            //두번째 사람 입력
            System.out.println("두번째 분의 이름을 입력하십시오.");
            String name2 = reader.readLine();
            System.out.println(name2 + "씨의 나이를 입력하십시오.");
            line = reader.readLine();
            int age2 = Integer.parseInt(line);
            //평균 계산과 출력
            double average = (age1 + age2) / 2.0;
            System.out.println(name1 + "씨와 " + name2 + "씨의 나이 평균은  " + average + "입니다.");
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("나이가 정확하지 않습니다.");
        }
    }
}
