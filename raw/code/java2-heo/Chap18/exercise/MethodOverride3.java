class A3 {
  void hello() {
    System.out.println("여기는 A3입니다.");
  }
  void hello(int i) {
    System.out.println("여기는 A3입니다." + i);
  }
}

class B3 extends A3 {
  void hello() {
    System.out.println("여기는 B3입니다.");
  }
}

class C3 extends B3 {
  void hello(String s) {
    System.out.println("여기는 C3입니다. " + s);
  }
}

class MethodOverride3 {
  public static void main(String args[]) {
    A3 obj = new C3();
    obj.hello();
  }
}