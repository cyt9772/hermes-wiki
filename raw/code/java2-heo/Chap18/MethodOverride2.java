class A2 {
  void hello() {
    System.out.println("여기는 A2입니다.");
  }
}

class B2 extends A2 {
  void hello() {
    System.out.println("여기는 B2입니다.");
  }
}

class C2 extends B2 {
  void hello() {
    System.out.println("여기는 C2입니다.");
  }
}

class MethodOverride2 {
  public static void main(String args[]) {
    A2 obj = new C2();
    obj.hello();
  }
}