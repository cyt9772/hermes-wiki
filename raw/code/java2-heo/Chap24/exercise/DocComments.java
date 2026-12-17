import java.io.*;

class DocComments {
  
  public static void main(String args[]) {

    try {
      
      // 파일 읽기 개체와 버퍼 읽기 개체를 만든다
      FileReader fr = new FileReader(args[0]);
      BufferedReader br = new BufferedReader(fr);

      // 디스플레이 플래그를 초기화한다
      boolean display = false;

      // 파일로부터 줄들을 읽어 처리한다
      String line;
      while((line = br.readLine()) != null) {
        char array[] = line.toCharArray();
        int length = array.length;
        int i = 0;
        while(true) {
          if(i >= length) 
            break;
          if(array[i] == '/') {
            if((i + 1) < length && array[i + 1] == '*') {
              if((i + 2) < length && array[i + 2] == '*') {
                display = true;
                i += 3;
                continue;
              }
            }
          }
          else if(array[i] == '*') {
            if((i + 1) < length && array[i + 1] == '/') {
              display = false;
              System.out.println("");
              i += 2;
              continue;
            }
          }
          if(display)
            System.out.print(array[i]);
          i += 1;
        }
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}