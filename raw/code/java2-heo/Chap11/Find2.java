import java.io.*;

public class Find2 {
    public static void main(String[] args) {
        if (args.length != 1) {
            System.out.println("사용법: java Find1 검색문자열 < 검색대상파일");
            System.out.println("예: java Find1 System < Find1.java");
            System.exit(0);
        }
        String findstring = args[0];
        System.out.println("검색 문자열은 [" + findstring + "]입니다.");
        BufferedReader reader;
        reader = new BufferedReader(new InputStreamReader(System.in), 1);
        try {
            String line;
            int linenum = 1;
            while ((line = reader.readLine()) != null) {
               // int n = line.indexOf(findstring);
               // if (n >= 0) {
                if (line.equals(findstring)) {
                    System.out.println(linenum + ":" + line);
                }
                linenum++;
            }
        } catch (IOException e) {
            System.out.println(e);
        }
    }
}
