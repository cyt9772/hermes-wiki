import java.io.*;

public class InoutComp {
    public static void main(String[] args) {
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            System.out.println("영문자 하나를 입력하시오.");
            String line = reader.readLine();
            char munja = line.charAt(0);

            if (((int) munja  >= (int) 'A') && ((int) munja <= (int) 'Z')) {
                 System.out.println("알파벳 대문자입니다.");
            } else {
                System.out.println("알파벳의 대문자가 아닙니다.");
            }
        } catch (IOException e) {
            System.out.println(e);
        }
    }
}
