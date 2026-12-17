import java.net.*;

class DatagramReceiver2 {
  private final static int BUFSIZE = 20;

  public static void main(String args[]) {
    try {

      // 포트를 얻는다
      int port = Integer.parseInt(args[0]);

      // 포트를 위한 DatagramSocket 개체를 만든다
      DatagramSocket ds = new DatagramSocket(port); 

      // 들어오는 데이터를 저장할 버퍼를 만든다
      byte buffer[] = new byte[BUFSIZE]; 

      // 무한 루프를 실행한다
      while(true) {

        // 데이터그램 패킷을 만든다
        DatagramPacket dp = 
          new DatagramPacket(buffer, buffer.length);

        // 데이터를 수신한다
        ds.receive(dp); 

        // 데이터그램 패킷에서 주소를 표시한다
        InetAddress ia = dp.getAddress();
        System.out.println(ia);
        
        // 데이터그램 패킷에서 포트를 표시한다
        System.out.println(dp.getPort());
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}