import java.io.*;
import java.util.*;

public class Employees {

  public static void main(String args[]) {

    try {

      // 파일 읽기 개체를 만든다
      FileReader fr = new FileReader(args[0]);

      // 버퍼 읽기 개체를 만든다
      BufferedReader br = new BufferedReader(fr);

      // 파일에서 텍스트 줄을 읽는다
      String s;
      while((s = br.readLine()) != null) {

        // StringTokenizer 개체를 만든다
        StringTokenizer st = 
          new StringTokenizer(s, ";");
       
        // 토큰을 출력한다
        System.out.print("이름: ");
        System.out.println(st.nextToken());
        System.out.print("사는 곳: ");
        System.out.println(st.nextToken());
        System.out.print("전화: ");
        System.out.println(st.nextToken() + "\n");
      }

      // 파일 읽기 개체를 닫는다
      fr.close();
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}
