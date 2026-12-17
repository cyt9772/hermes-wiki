import java.io.*;

class LetterCounter {

  public static void main(String args[]) {

    try {

      // 문자의 횟수를 저장할 배열을 할당한다
      int counts[] = new int[26];
      
      // 파일 읽기 개체를 만든다
      FileReader fr = new FileReader(args[0]);

      // 문자들을 읽는다
      int i;
      while((i = fr.read()) != -1) {
        char c = Character.toLowerCase((char)i);
        int k = c - 'a';
        if(k >= 0 && k < 26)
          ++counts[k];
      }

      // 문자의 횟수를 표시한다
      for(int j = 0; j < 26; j++) {
        char c = (char)('a' + j);
        System.out.print(c + "=");
        System.out.print(counts[j] + "; ");
      }

      // 파일 읽기 개체를 닫는다
      fr.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}