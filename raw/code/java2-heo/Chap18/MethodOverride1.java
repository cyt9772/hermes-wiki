class A1 {
  void hello() {
    System.out.println("여기는 A1입니다.");
  }
}

class B1 extends A1 {
  void hello() {
    System.out.println("여기는 B1입니다.");
  }
}

class C1 extends B1 {
  void hello() {
    System.out.println("여기는 C1입니다.");
  }
}

class MethodOverride1 {
  public static void main(String args[]) {
    C1 obj = new C1();
    obj.hello();
  }
}