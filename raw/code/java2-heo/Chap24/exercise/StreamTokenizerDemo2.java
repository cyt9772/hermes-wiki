import java.io.*;

class StreamTokenizerDemo2 {

  public static void main(String args[]) {

    try {

      // 파일 읽기 개체를 만든다 
      FileReader fr = new FileReader(args[0]);

      // 버퍼 읽기 개체를 만든다 
      BufferedReader br = new BufferedReader(fr);

      // StreamTokenizer 개체를 만든다 
      StreamTokenizer st = new StreamTokenizer(br);

      // 쉼표를 공백 문자로 처리한다 
      st.whitespaceChars(',', ',');

      // 토큰을 처리한다 
      while(st.nextToken() != StreamTokenizer.TT_EOF) {
        switch(st.ttype) {
          case st.TT_WORD:
            System.out.println(st.lineno() + ") " +
              st.sval);
            break;
          case st.TT_NUMBER:
            System.out.println(st.lineno() + ") " + 
              st.nval);
            break;
          default:
            System.out.println(st.lineno() + ") " + 
              (char)st.ttype);
        }
      }

      // 파일 읽기 개체를 닫는다 
      fr.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}

