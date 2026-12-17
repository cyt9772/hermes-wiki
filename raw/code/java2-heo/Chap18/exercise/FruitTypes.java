abstract class Fruit {
  String color;

  public String toString() {
    return getClass().getName() + ": " +
      color;
  }
}

class Apple extends Fruit {

  Apple() {
    color = "»¡°­";
  }
}

class Banana extends Fruit {

  Banana() {
    color = "³ë¶û";
  }
}

class Orange extends Fruit {

  Orange() {
    color = "¿À·»Áö";
  }
}

class Strawberry extends Fruit {

  Strawberry() {
    color = "»¡°­";
  }
}

class FruitTypes {
  public static void main(String args[]) {
    Fruit fruit = new Apple();
    System.out.println(fruit);
    fruit = new Banana();
    System.out.println(fruit);
    fruit = new Orange();
    System.out.println(fruit);
    fruit = new Strawberry();
    System.out.println(fruit);
  }
}