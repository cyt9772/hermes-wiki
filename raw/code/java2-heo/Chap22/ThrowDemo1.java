class ThrowDemo1 {

  public static void main(String args[]) {
    try {
      System.out.println("a() 메소드 이전");
      a();
      System.out.println("a() 메소드 이후");
    }
    catch(Exception e) {
      System.out.println("main: " + e);
    }
    finally {
      System.out.println("main: finally 블록");
    }
  }

  public static void a() {
    try {
      System.out.println("throw 문 이전");
      throw new ArithmeticException();
    }
    catch(Exception e) {
      System.out.println("a: " + e);
    }
    finally {
      System.out.println("a: finally 블록");
    }
  }
}