import java.net.*;

class Sensor {

  public static void main(String args[]) {

    try { 

      // 대상 Internet 주소를 만든다
      InetAddress ia = 
        InetAddress.getByName(args[0]);

      // 대상 포트를 구한다
      int port = Integer.parseInt(args[1]);

      // 데이터그램 소켓을 만든다
      DatagramSocket ds = new DatagramSocket(); 

      // 무한 루프를 실행한다
      while(true) {

        // 임의 센서 값을 발생한다
        int value = (int)(20 * Math.random());
        String s = "" + value;
        System.out.println("센서 값 " + s);
        
        // 데이터그램 패킷을 만든다
        byte buffer[] = s.getBytes();
        DatagramPacket dp = 
          new DatagramPacket(buffer, buffer.length, ia, port); 

        // 데이터그램 패킷을 보낸다
        ds.send(dp);

        // 20초 동안 대기한다
        Thread.sleep(20000);
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}