class Person {
  String name;
  int age;
  
  public Person(String name, int age) {
    this.name = name;
    this.age = age;
  }

  private Person() {
  }
}

class PrivateConstructor2 {

  public static void main(String args[]) {
  
    // public 생성자가 호출한다
    Person p1 = new Person("John", 30);
    System.out.println(p1.name);
    System.out.println(p1.age);

    // private 생성자가 호출한다
    Person p2 = new Person();
  }
}
    