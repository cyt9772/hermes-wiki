import java.io.*;
import java.net.*;

class SquareServer {
  private final static int BUFSIZE = 20;

  public static void main(String args[]) {
    try {

      // 포트를 구한다
      int port = Integer.parseInt(args[0]);

      // 서버 소켓 개체를 만든다
      ServerSocket ss = new ServerSocket(port);

      // 무한 루프를 실행한다
      while(true) {

        // 들어오는 요청을 받는다
        Socket s = ss.accept();

        // 클라이언트에서 값을 읽는다
        InputStream is = s.getInputStream();
        DataInputStream dis = new DataInputStream(is);
        double value = dis.readDouble();

        // 입력 값을 제곱한다
        value *= value;
     
        // 결과를 클라이언트에게 보낸다
        OutputStream os = s.getOutputStream();
        DataOutputStream dos = new DataOutputStream(os);
        dos.writeDouble(value);
     
        // 소켓 개체를 닫는다
        s.close();
      }
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}

