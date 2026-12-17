// 사용법:
//   java TCPRandomNumberServer port
// 여기서, port는 클라이언트로부터 들어오는 
// 요청을 수신할 서버 포트이다.

import java.io.*;
import java.net.*;

class TCPRandomNumberServer {
  static TCPBroadcastThread tcpBroadcastThread;

  public static void main(String args[]) {

    // 포트를 구한다
    int port = Integer.parseInt(args[0]);

    try {

      // 클라이언트에게 난수들을 통보하는
      // 별도의 스레드를 만든다
      tcpBroadcastThread = new TCPBroadcastThread();
      tcpBroadcastThread.start();

      // 서버 소켓을 만든다
      ServerSocket ss = new ServerSocket(port);

      // 무한 루프를 실행한다
      while(true) {

        // 들어오는 요청을 수신한다
        Socket s = ss.accept();
     
        // 이 소켓의 데이터 출력 스트림을 얻는다
        OutputStream os = s.getOutputStream();
        DataOutputStream dos = new DataOutputStream(os);

        // 통보 스레드에게 이 출력 스트림에
        // 대한 정보를 지정한다
        tcpBroadcastThread.addDataOutputStream(dos);
      }
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}


