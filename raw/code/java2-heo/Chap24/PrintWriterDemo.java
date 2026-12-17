import java.io.*;

class PrintWriterDemo {

  public static void main(String args[]) {

    try {

      // PrintWriter 개체를 만든다 
      PrintWriter pw = new PrintWriter(System.out);

      // 여러 형식을 테스트한다
      pw.println(true);
      pw.println('A');
      pw.println(500);
      pw.println(40000L);
      pw.println(45.67f);
      pw.println(45.67);
      pw.println("안녕!"); 
      pw.println(new Integer("99"));

      // PrintWriter 개체를 닫는다 
      pw.close();
    }
    catch(Exception e) {
      System.out.println("예외: " + e);
    }
  }
}

