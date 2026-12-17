import java.io.*;

class FileCopy {

  public static void main(String args[]) {

    try {

      // 파일 읽기 개체를 만든다
      FileReader fr = new FileReader(args[0]);

      // 파일 쓰기 개체를 만든다
      FileWriter fw = new FileWriter(args[1]);

      // 문자를 읽어 복사한다
      int i;
      while((i = fr.read()) != -1) {
        fw.write(i);
      }

      // 파일 쓰기 개체를 닫는다
      fw.close();

      // 파일 읽기 개체를 닫는다
      fr.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}