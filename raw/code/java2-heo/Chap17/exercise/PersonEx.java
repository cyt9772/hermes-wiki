class Person {
  String name;
  int age;
  float salary;
}

class PersonEx {

  public static void main(String args[]) {

    Person p = new Person();
    p.name = "ȫ �浿";
    p.age = 21;
    p.salary  = 1900000f;
    System.out.println("p.name = " + p.name);
    System.out.println("p.age = " + p.age);
    System.out.println("p.salary = " + p.salary);
  }
}
