import java.io.*;
import java.net.*;

class SquareClient {
  private final static int BUFSIZE = 20;

  public static void main(String args[]) {
    try {

      // 서버, 포트, 값을 얻는다
      String server = args[0];
      int port = Integer.parseInt(args[1]);
      double value = Double.valueOf(args[2]).doubleValue();

      // 소켓 개체를 만든다
      Socket s = new Socket(server, port);

      // 값을 서버로 보낸다
      OutputStream os = s.getOutputStream();
      DataOutputStream dos = new DataOutputStream(os);
      dos.writeDouble(value);

      // 서버로부터 결과를 읽는다
      InputStream is = s.getInputStream();
      DataInputStream dis = new DataInputStream(is);
      value = dis.readDouble();
      
      // 결과를 표시한다
      System.out.println(value);

      // 소켓 개체를 닫는다
      s.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}