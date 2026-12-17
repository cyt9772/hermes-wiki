import java.io.*;

class Tail {
 
  public static void main(String args[]) {
    
    try {

      // 임의 액세스 파일을 만든다 
      RandomAccessFile raf = 
        new RandomAccessFile(args[0], "r");

      // 파일의 끝 부분에서
      // 읽어서 표시할 바이트 수를 결정한다 
      long count = Long.valueOf(args[1]).longValue();
      
      // 파일 길이를 구한다
      long position = raf.length();

      // 읽기 시작할 위치로 이동한다 
      position -= count;
      if(position < 0)
        position = 0;
      raf.seek(position);
      
      // 바이트들을 읽어 표시한다 
      while(true) {
      
        // 바이트를 읽는다 
        try {
          byte b = raf.readByte();

          // 문자로 표시한다 
          System.out.print((char)b);
        }
        catch(EOFException eofe) {
          break;
        }
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}

