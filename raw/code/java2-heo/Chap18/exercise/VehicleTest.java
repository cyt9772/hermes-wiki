abstract class Vehicle {
  abstract int numWheels();
}

class Car extends Vehicle {
  int numWheels() {
    return 4;
  }
}

class Truck extends Vehicle {
  int numWheels() {
    return 8;
  }
}

class VehicleTest {
  public static void main(String args[]) {
    Vehicle v1 = new Car();
    System.out.println("자동차의 바퀴 수는 " + v1.numWheels() + " 개");
    Vehicle v2 = new Truck();
    System.out.println("트럭의 바퀴 수는 " + v2.numWheels() + " 개");
  }
}