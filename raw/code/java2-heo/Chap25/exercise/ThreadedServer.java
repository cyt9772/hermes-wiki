import java.net.*;

class ThreadedServer {
  private final static int BUFSIZE = 512;

  public static void main(String args[]) {
    try {

      // 포트를 구한다
      int port = Integer.parseInt(args[0]);

      // 서버 소켓을 만든다
      ServerSocket ss = new ServerSocket(port);

      // 무한 루프를 실행한다
      while(true) {

        // 들어오는 요청을 받는다
        Socket s = ss.accept();
     
        // 이 클라이언트를 처리할 스레드를 시작한다
        ServerThread st = new ServerThread(s);
        st.start();
      }
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}


