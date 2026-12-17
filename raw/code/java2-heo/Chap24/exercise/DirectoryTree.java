import java.io.*;

class DirectoryTree {

  public static void main(String args[]) {

    // 파일이 있는지 검사한다
    File file = new File(args[0]);
    if(!file.exists()) {
      System.out.println(args[0] + "이(가) 없습니다!");
      return;
    }

    // 디렉토리 트리를 표시한다
    tree(args[0]);
  }

  public static void tree(String filename) {

    // 파일 개체를 만든다
    File file = new File(filename);

    // 이것이 디렉토리가 아니면,
    // 파일 이름을 표시하고 반환한다
    if(!file.isDirectory()) {
      System.out.println(filename);
      return;
    }

    // 이 디렉토리의 내용을 처리한다
    String files[] = file.list();
    for(int i = 0; i < files.length; i++) {
      tree(filename + File.separator + files[i]);
    }
  }
}