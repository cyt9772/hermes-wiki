import java.io.*;

class FileDemo {

  public static void main(String args[]) {

    try {

      // 상수를 표시한다 
      System.out.println("pathSeparatorChar = " + 
        File.pathSeparatorChar);
      System.out.println("separatorChar = " + 
        File.separatorChar);

      // 메소드를 테스트한다 
      File file = new File(args[0]);
      System.out.println("getName() = " + 
        file.getName());
      System.out.println("getParent() = " + 
        file.getParent());
      System.out.println("getAbsolutePath() = " + 
        file.getAbsolutePath());
      System.out.println("getCanonicalPath() = " + 
        file.getCanonicalPath());
      System.out.println("getPath() = " + 
        file.getPath());
      System.out.println("canRead() = " + 
        file.canRead());
      System.out.println("canWrite() = " + 
        file.canWrite());
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}

