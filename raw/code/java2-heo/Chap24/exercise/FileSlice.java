import java.io.*;
import java.util.*;

class FileSlice {

  public static void main(String args[]) {

    try {

      // 버퍼 읽기 개체를 만든다
      FileReader fr = new FileReader(args[0]);
      BufferedReader br = new BufferedReader(fr);

      // 시작 필드와 끝 필드 색인을 얻는다
      int f1 = Integer.parseInt(args[1]);
      int f2 = Integer.parseInt(args[2]);

      // 무한 루프를 실행한다
      while(true) {
    
        // 파일에서 한 줄을 읽는다
        String line = br.readLine();
        if(line == null)
          break;

        // StringTokenizer 개체를 만든다
        StringTokenizer st = new StringTokenizer(line);

        // 토큰을 처리한다
        String output = "";
        int f = 0;
        while(st.hasMoreTokens()) {
          ++f;
          String token = st.nextToken();
          if(f >= f1 && f <= f2) {
            output += token + " ";
          }
        }
          
        // 결과를 표시한다
        System.out.println(output);
      }
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}