interface L1 {
  void f();
  void g();
}

interface L2 extends L1 {
  void f();
  int g();
}

class CompileError {
  public static void main(String args[]) {
    System.out.println("컴파일 오류");
  }
}