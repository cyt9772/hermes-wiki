import java.io.*;
import java.net.*;
import java.util.*;

class TCPBroadcastThread extends Thread {
  Vector dataOutputStreams = new Vector();

  public void run() {

    try {

      // 무한 루프를 실행한다
      while(true) {

        // 2초 동안 정지한다
        Thread.sleep(2000);

        // 임의 정수를 발생한다
        int r = (int)(100 * Math.random());

        // 값을 각 출력 스트림으로 보낸다
        Enumeration e = dataOutputStreams.elements();
        while(e.hasMoreElements()) {
          try {
            DataOutputStream dos;
            dos = (DataOutputStream)e.nextElement();
            dos.writeInt(r);
          }
          catch(Exception e1) {
          }
        }
      }
    }
    catch(Exception e2) {
    }
  }

  void addDataOutputStream(DataOutputStream dos) {
    dataOutputStreams.addElement(dos);
  }
}
  
        
    