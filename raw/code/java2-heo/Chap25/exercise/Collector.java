import java.net.*;

class Collector {
  private final static int BUFSIZE = 20;

  public static void main(String args[]) {
    try {

      // 포트를 구한다
      int port = Integer.parseInt(args[0]);

      // 포트를 위한 DatagramSocket 개체를 만든다
      DatagramSocket ds = new DatagramSocket(port); 

      // 무한 루프를 실행한다
      while(true) {

        // 들어오는 데이터를 저장할 버퍼를 만든다
        byte buffer[] = new byte[BUFSIZE]; 

        // 데이터그램 패킷을 만든다
        DatagramPacket dp = 
          new DatagramPacket(buffer, buffer.length);

        // 데이터를 받는다
        ds.receive(dp); 

        // 데이터그램 패킷에서 데이터를 얻는다
        String str = new String(dp.getData());
        
        // 데이터를 표시한다
        System.out.println(str);
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}