import java.io.*;

class FileReaderDemo {

  public static void main(String args[]) {

    try {

      // 파일 읽기 개체를 만든다 
      FileReader fr = new FileReader(args[0]);

     // 문자를 읽어 화면에 표시한다 
      int i;
      while((i = fr.read()) != -1) {
        System.out.print((char)i);
      }

      // 파일 읽기 개체를 닫는다 
      fr.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}

