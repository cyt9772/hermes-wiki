import java.net.*;

class URLDemo2 {
  private final static int BUFSIZE = 20;

  public static void main(String args[]) {
    try {

      // url을 얻는다
      URL url = new URL(args[0]);

      // 프로토콜, 호스트, 포트, 파일을 구한다
      String protocol = url.getProtocol();
      String host = url.getHost();
      int port = url.getPort();
      String file = url.getFile(); 

      // 데이터를 표시한다
      System.out.println("url = " + url);
      System.out.println("프로토콜 = " + protocol);
      System.out.println("호스트 = " + host);
      System.out.println("포트 = " + port);
      System.out.println("파일 = " + file);
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}