import java.io.*;

class FibonacciOut {

  public static void main(String args[]) {

    try {

      // 파일 출력 스트림을 만든다
      FileOutputStream fos =
        new FileOutputStream(args[0]);

      // 데이터 출력 스트림을 만든다
      DataOutputStream dos =
        new DataOutputStream(fos);

      // 피보나치 수 15개를 쓴다
      int count = 0;
      int i = 0;
      int j = 1;
      do {
        dos.writeShort(j);
        int k = i + j;
        i = j;
        j = k;
      } while(++count < 15);
      
      // 파일 출력 스트림을 닫는다
      fos.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}