import java.io.*;
import java.net.*;

class AdderClient {
  private final static int BUFSIZE = 512;

  public static void main(String args[]) {
    try {

      // 서버와 포트를 구한다
      String server = args[0];
      int port = Integer.parseInt(args[1]);

      // 소켓 개체를 만든다
      Socket s = new Socket(server, port);

      // 소켓에 대한 입력 및 출력 스트림을 만든다
      InputStream is = s.getInputStream();
      DataInputStream dis = new DataInputStream(is);
      OutputStream os = s.getOutputStream();
      DataOutputStream dos = new DataOutputStream(os);

      // 콘솔에 대한 버퍼 읽기 개체를 만든다
      InputStreamReader isr = 
        new InputStreamReader(System.in);
      BufferedReader br = 
        new BufferedReader(isr);

      // 무한 루프를 실행한다
      while(true) {

        // 사용자에게 수를 입력받는다
        System.out.print("수 입력: ");
        String str = br.readLine();
        double d = Double.valueOf(str).doubleValue();

        // 수를 서버로 보낸다
        dos.writeDouble(d);

        // 서버로부터 합계를 읽는다
        double total = dis.readDouble();

        // 합계를 표시한다
        System.out.println("현재 합계: " + total);
      }
    }
    catch(Exception e) {
    }
  }
}