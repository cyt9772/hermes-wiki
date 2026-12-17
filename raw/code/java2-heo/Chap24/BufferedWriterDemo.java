import java.io.*;

class BufferedWriterDemo {

  public static void main(String args[]) {

    try {

      // 파일 쓰기 개체를 만든다 
      FileWriter fw = new FileWriter(args[0]);

      // 버퍼 쓰기 개체를 만든다 
      BufferedWriter bw = new BufferedWriter(fw);

      // 파일에 문자열을 쓴다 
      for(int i = 0; i < 5; i++) {
        bw.write("줄 번호: " + i + "\n");
      }

      // 버퍼 쓰기 개체를 닫는다
      bw.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}

