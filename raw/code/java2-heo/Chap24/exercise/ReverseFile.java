import java.io.*;

class ReverseFile {
 
  public static void main(String args[]) {
    
    try {

      // 임의 액세스 파일을 만든다
      RandomAccessFile raf = 
        new RandomAccessFile(args[0], "r");
      
      // 파일에서 위치를 초기화한다
      long position = raf.length();

      // 파일에 있는 문자들을 처리한다
      while(position > 0) {

        // 위치를 바꾼다
        position -= 1;

        // 위치를 찾아 바이트를 읽는다
        raf.seek(position);
        byte b = raf.readByte();
     
        // 바이트를 읽어 문자로 표시한다
        System.out.print((char)b);
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}