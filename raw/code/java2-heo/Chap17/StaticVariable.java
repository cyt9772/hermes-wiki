class Thing {
  static int counter;
  String name;

  Thing(String name) {
    this.name = name;
    ++counter;
  }
}

class StaticVariable {

  public static void main(String args[]) {

    Thing t1 = new Thing("볼링볼");
    System.out.println(t1.name + " " + t1.counter);
    Thing t2 = new Thing("당구공");
    System.out.println(t2.name + " " + t2.counter);
    Thing t3 = new Thing("축구공");
     System.out.println(t3.name + " " + t3.counter);
  }
}