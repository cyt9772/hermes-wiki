// 이 프로그램의 사용 구문은 다음과 같다.
//    java FileSplitter inputfile outputfile filesize
// 여기서, inputfile은 분할할 파일의 이름이다.
// inputfile의 바이트를 모두 읽을 때까지 inputfile에서 
// 바이트를 읽은 다음 outputfile0, outputfile1, outputfile2, ...
// 등의 분할된 파일에 쓴다.
// 각 outputfile 파일의 크기는 filesize 인수로 지정된다.
// inputfile과 outputfile은 필수 인수지만, filesize 인수는 
// 생략이 가능하고 그럴 경우 기본값 1024가 사용된다.

import java.io.*;

class FileSplitter {

  public static void main(String args[]) {
   
    try {
  
      // 파일 입력 스트림을 만든다
      FileInputStream fis = 
        new FileInputStream(args[0]);

      // 버퍼 크기를 결정한다
      int size = 1024;
      if(args.length > 2) {
        size = Integer.parseInt(args[2]);
      }

      // 올바른 크기의 버퍼를 만든다
      byte buffer[] = new byte[size];

      // count를 초기화한다
      int count = 0;

      // 파일의 데이터를 읽어 처리한다
      while(true) {
 
        // 파일에서 데이터 블록을 읽는다
        int i = fis.read(buffer, 0, size);
        if(i == -1)
          break;

        // 출력 파일을 만든다
        String filename = args[1] + count;
        FileOutputStream fos = 
          new FileOutputStream(filename);
        fos.write(buffer, 0, i);
        fos.flush();
        fos.close();

        // count를 증가한다
        ++count;
      }
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}
