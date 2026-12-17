// 사용법
//   java TCPRandomNumberClient server port
// 여기서 server는 점으로 구분된 수
// 또는 문자열 형식의 서버 이름이고,
// port는 들어오는 요청을 수신할 서버 포트이다.

import java.io.*;
import java.net.*;

class TCPRandomNumberClient {
  private final static int BUFSIZE = 512;

  public static void main(String args[]) {
    try {

      // 서버 및 포트를 구한다
      String server = args[0];
      int port = Integer.parseInt(args[1]);

      // 소켓을 만든다
      Socket s = new Socket(server, port);

      // 데이터 입력 스트림을 만든다
      InputStream is = s.getInputStream();
      DataInputStream dis = new DataInputStream(is);

      // 무한 루프를 실행한다
      while(true) {

        // 서버로부터 수를 읽는다
        int i = dis.readInt();

        // 수를 표시한다
        System.out.println(i);
      }
    }
    catch(Exception e) {
    }
  }
}