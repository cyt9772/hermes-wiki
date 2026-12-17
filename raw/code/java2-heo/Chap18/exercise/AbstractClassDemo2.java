abstract class Shape {
  void display() {
  }
}

class Circle extends Shape {
  void display() {
    System.out.println("Circle 클래스");
  }
}

class Rectangle extends Shape {
  void display() {
    System.out.println("Rectangle 클래스");
  }
}

class Rhombus extends Shape {
  void display() {
    System.out.println("Rhombus 클래스");
  }
}

class Trapezoid extends Shape {
  void display() {
    System.out.println("Trapezoid 클래스");
  }
} 

class Triangle extends Shape {
  void display() {
    System.out.println("Triangle 클래스");
  }
}

class AbstractClassDemo2 {
  public static void main(String args[]) {
    Shape s = new Circle();
    s.display();
    s = new Rectangle();
    s.display();
    s = new Rhombus();
    s.display();
    s = new Trapezoid();
    s.display();
    s = new Triangle();
    s.display();
  }
}