import java.io.*;

class MyFileReader extends FileReader implements DebugPrintable { 
    String filename = null;
    public MyFileReader(String filename) throws FileNotFoundException {
        super(filename);
        this.filename = filename;
    }
    public void debugPrint() {
        System.out.println("MyFileReader의 인스턴스 : 파일명은 " + filename + "입니다.");
    }

    public static void main(String args[]) {
 
       try {
             MyFileReader reader = new MyFileReader("input.txt");
             reader.debugPrint();
       } catch (FileNotFoundException e) {
          System.out.println("예외: " + e);
       }
    }
}

