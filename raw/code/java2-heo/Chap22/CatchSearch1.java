class CatchSearch1 {

  public static void main(String args[]) {
    try {
      System.out.println("a() 메소드 이전");
      a();
      System.out.println("a() 메소드 이후");
    }
    catch(ArithmeticException e) {
      System.out.println("main: " + e);
    }
    finally {
      System.out.println("main: finally 블록");
    }
  }

  public static void a() {
    try {
      System.out.println("b() 메소드 이전");
      b();
      System.out.println("b() 메소드 이후");
    }
    catch(ArithmeticException e) {
      System.out.println("a: " + e);
    }
    finally {
      System.out.println("a: finally 블록");
    }
  }

  public static void b() {
    try {
      System.out.println("c() 메소드 이전");
      c();
      System.out.println("c() 메소드 이후");
    }
    catch(ArrayIndexOutOfBoundsException e) {
      System.out.println("b: " + e);
    }
    finally {
      System.out.println("b: finally 블록");
    }
  }

  public static void c() {
    try {
      System.out.println("d() 메소드 이전");
      d();
      System.out.println("d() 메소드 이후");
    }
    catch(NumberFormatException e) {
      System.out.println("c: " + e);
      //throw e;
    }
    finally {
      System.out.println("c: finally 블록");
    }
  }

  public static void d() {
    try {
      int i = 1;
      int j = 0;
      System.out.println("나누기 이전");
      System.out.println(i/j);
      System.out.println("나누기 이후");
    }
    catch(ClassCastException e) {
      System.out.println("d: " + e);
      //throw e;
    }
    finally {
      System.out.println("d: finally 블록");
    }
  }
}