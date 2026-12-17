import java.io.*;

class FileWriterDemo {

  public static void main(String args[]) {

    try {

      // 파일 쓰기 개체를 만든다
      FileWriter fw = new FileWriter(args[0]);

      // 파일에 문자를 쓴다
      for(int i = 0; i < 12; i++) {
        fw.write("Line " + i + "\n");
      }

      // 파일 개체를 닫는다
      fw.close();
    }
    catch(Exception e) {
      System.out.println("Exception: " + e);
    }
  }
}