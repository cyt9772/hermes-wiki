interface Vehicle {
  void drive(); 
}

abstract class Mammal {
}

class Bear extends Mammal {
}

class Elephant extends Mammal 
implements Vehicle {
  public void drive() {
    System.out.println("코끼리: 탈 수 있다");
  }
}

class Horse extends Mammal 
implements Vehicle {
  public void drive() {
    System.out.println("말: 탈 수 있다");
  }
}

class Lion extends Mammal {
}

class InstanceofInterface {
  public final static int NUMMAMMALS = 4;
  
  public static void main(String args[]) {

    // 포유류의 배열을 만든다
    Mammal mammals[] = new Mammal[NUMMAMMALS];
    
    // 개체를 만든다
    mammals[0] = new Bear();
    mammals[1] = new Elephant();
    mammals[2] = new Horse();
    mammals[3] = new Lion();

    // instanceof 연산자를 사용한다
    for(int i = 0; i < NUMMAMMALS; i++) {
      if(mammals[i] instanceof Vehicle) {
        Vehicle v = (Vehicle)mammals[i];
        v.drive();
      }
    }
  }
}