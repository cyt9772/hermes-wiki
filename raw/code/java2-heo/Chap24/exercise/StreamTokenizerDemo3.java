import java.io.*;

class StreamTokenizerDemo3 {

  public static void main(String args[]) {

    try {

      // 파일 읽기 개체를 만든다
      FileReader fr = new FileReader(args[0]);

      // 버퍼 읽기 개체를 만든다
      BufferedReader br = new BufferedReader(fr);

      // StreamTokenizer 개체를 만든다
      StreamTokenizer st = new StreamTokenizer(br);

      // 줄의 끝 문자를 토큰으로 취급한다
      st.eolIsSignificant(true);

      // 줄 수를 세는 변수를 선언한다
      int lines = 1;

      // 토큰을 처리한다
      while(st.nextToken() != StreamTokenizer.TT_EOF) {
        switch(st.ttype) {
          case st.TT_EOL:
            ++lines;
        }
      }

      // 줄 수를 표시한다
      System.out.println("줄 수: " + lines);

      // 파일 읽기 개체를 닫는다
      fr.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}