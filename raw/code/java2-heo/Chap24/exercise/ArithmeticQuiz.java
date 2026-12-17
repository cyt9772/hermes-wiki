import java.io.*;

class ArithmeticQuiz {
  static BufferedReader br;

  public static void main(String args[]) {

    try {

      // 표준 입력 장치에 대한 버퍼 읽기 개체를 만든다
      InputStreamReader isr = 
        new InputStreamReader(System.in);
      br = new BufferedReader(isr);
    
      while(true) {

        // 연산자와 피연산자들을 만든다
        int i = (int)(12 * Math.random());
        int j = (int)(12 * Math.random());
        int op = (int)(2 * Math.random());
     
        // 문제를 만든다
        String q;
        int a;
        if(op < 1) {
          q = i + " + " + j + " ?";
          a = i + j;
          question(q, a);
        }
        else {
          q = i + " - " + j + " ?";
          a = i - j;
          question(q, a);
        }
      }
    }
    catch(Exception e) {
      e.printStackTrace();
      return;
    }
  }

  static void question(String q, int a) 
  throws IOException {

    // 사용자에게 문제를 표시한다
    System.out.println(q);
   
    // 사용자 입력을 받는다
    String str = br.readLine();

    // 답이 맞는지 검사하여 결과를 표시한다
    int answer = Integer.parseInt(str);
    if(answer == a)
      System.out.println("맞았습니다!");
    else {
      System.out.print("틀렸습니다! ");
      System.out.println("정답은 " + a+ " 입니다.");
    }
  }
}
      