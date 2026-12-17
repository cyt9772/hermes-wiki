import java.io.*;

class TabFilter {

  public static void main(String args[]) {

    try {

      // 버퍼 읽기 개체를 만든다
      FileReader fr = new FileReader(args[0]);
      BufferedReader br = new BufferedReader(fr);

      // 버퍼 쓰기 개체를 만든다
      FileWriter fw = new FileWriter(args[1]);
      BufferedWriter bw = new BufferedWriter(fw);

      // 탭 문자를 공백 문자로 바꾼다
      String s;
      while((s = br.readLine()) != null) {
        for(int i = 0; i < s.length(); i++) {
          char c = s.charAt(i);
          if(c == '\t') 
            c = ' ';
          bw.write(c);
        }
      }

      // 버퍼 쓰기 개체를 비운다
      bw.flush();

      // 파일 읽기 개체와 쓰기 개체를 닫는다
      fr.close();
      fw.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}