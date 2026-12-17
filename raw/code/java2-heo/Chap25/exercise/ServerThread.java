import java.io.*;
import java.net.*;

class ServerThread extends Thread {
  private Socket s;
  private double total = 0;
  
  public ServerThread(Socket s) {
    this.s = s;
    total = 0;
  }

  public void run() {
    
    try {
    
      // 입력 및 출력 스트림을 얻는다
      InputStream is = s.getInputStream();
      DataInputStream dis = new DataInputStream(is);
      OutputStream os = s.getOutputStream();
      DataOutputStream dos = new DataOutputStream(os);

      // 무한 루프를 실행한다
      while(true) {
      
        // 클라이언트에서 값을 읽는다
        double value = dis.readDouble();

        // 값을 합계에 더한다
        total += value;
     
        // 합계를 클라이언트에 보낸다
        dos.writeDouble(total);
      }
    }
    catch(Exception e) {
    }
  }
}
