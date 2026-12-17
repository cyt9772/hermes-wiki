import java.io.*;

public class FindFile1 {
    public static void main(String[] args) {
        if (args.length != 2) {
            System.out.println("사용법: java FindFile1 검색 문자열 검색 대상 파일");
            System.out.println("예: java FindFile1 System FindFile1.java");
            System.exit(0);
        }
        String findstring = args[0];
        String filename = args[1];
        try {
            String line;
            int linenum = 1;
            BufferedReader reader = new BufferedReader(new FileReader(filename));
            while ((line = reader.readLine()) != null) {
                int n = line.indexOf(findstring);
                if (n >= 0) {
                    System.out.println(linenum + ":" + line);
                }
                linenum++;
            }
            reader.close();
        } catch (FileNotFoundException e) {
            System.out.println(filename + "이 보이지 않습니다");
        } catch (IOException e) {
            System.out.println(e);
        }
    }
}
