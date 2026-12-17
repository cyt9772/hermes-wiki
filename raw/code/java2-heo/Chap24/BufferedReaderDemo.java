import java.io.*;

class BufferedReaderDemo {

  public static void main(String args[]) {

    try {

      // 파일 읽기 개체를 만든다 
      FileReader fr = new FileReader(args[0]);

      // 버퍼 읽기 개체를 만든다 
      BufferedReader br = new BufferedReader(fr);

      // 파일에서 각 줄을 읽고 화면에 표시한다 
      String s;
      while((s = br.readLine()) != null)
        System.out.println(s);

      // 파일 읽기 개체를 닫는다 
      fr.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}

