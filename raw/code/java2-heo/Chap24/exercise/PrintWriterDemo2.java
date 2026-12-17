import java.io.*;

class PrintWriterDemo2 {

  public static void main(String args[]) {

    try {

      // PrintWriter 개체를 만든다
      FileWriter fw = new FileWriter(args[0]);
      BufferedWriter bw = new BufferedWriter(fw);
      PrintWriter pw = new PrintWriter(bw, false);

      // 메서드 중 일부를 사용해 본다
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