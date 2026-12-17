import java.io.*;

class ReverseConsoleInput {

  public static void main(String args[]) {

    try {

      // 입력 스트림 읽기 개체를 만든다
      InputStreamReader isr = new InputStreamReader(System.in);

      // 버퍼 읽기 개체를 만든다
      BufferedReader br = new BufferedReader(isr);

      // 콘솔에서 입력 줄을 읽어 처리한다
      String s;
      while((s = br.readLine()) != null) {
        StringBuffer sb = new StringBuffer(s);
        sb.reverse();
        System.out.println(sb);
      }

      // 입력 스트림 읽기 개체를 닫는다
      isr.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}
