import java.io.*;

public class Old {
    public static void main(String[] args) {
      BufferedReader reader;
      reader=new BufferedReader(new InputStreamReader(system.in),1);
        try {
            System.out.println("나이를 입력하십시오.");
            String line = reader.readLine();
            int age = Integer.parseInt(line);
            System.out.println("지금 " + age + " 살이며, 10년 후는  " + (age + 10) + " 살입니다.");
        } catch (IOException e) {
            System.out.println(e);
        } catch (NumberFormatException e) {
            System.out.println("나이가 정확하지 않습니다.");
        }
    }
}
