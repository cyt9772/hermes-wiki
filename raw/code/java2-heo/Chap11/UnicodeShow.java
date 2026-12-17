import java.io.*;

public class UnicodeShow {
    public static void main(String[] args) {
        System.out.println("문자열을 입력하시오.");
        BufferedReader reader;
        reader =  new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            String line = reader.readLine();
            for (int i = 0; i < line.length(); i++) {
           	  char c = line.charAt(i);
                System.out.println("'" + c + "'의 문자 코드는 " + (int) c + "입니다");
            }
        } catch (IOException e) {
            System.out.println(e);
        }
    }
}
