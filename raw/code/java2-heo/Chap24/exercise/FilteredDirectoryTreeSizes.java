import java.io.*;

class FilteredDirectoryTreeSizes {

  public static void main(String args[]) {

    String suffix = null;
    if(args.length > 1) {
      suffix = args[1];
    }
    tree(args[0], suffix);
  }

  public static void tree(String filename, String suffix) {

    // 파일 개체를 만든다
    File file = new File(filename);

    // 이것이 디렉토리가 아니면,
    // 파일 이름과 크기를 표시하고 반환한다
    if(!file.isDirectory()) {
      if(suffix == null || filename.endsWith(suffix)) {
        long length = file.length();
        System.out.println(filename + ": " + length);
      }
      return;
    }

    // 이 디렉토리의 내용을 처리한다
    String files[] = file.list();
    for(int i = 0; i < files.length; i++) {
      tree(filename + File.separator + files[i], suffix);
    }
  }
}