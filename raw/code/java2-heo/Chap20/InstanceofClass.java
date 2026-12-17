abstract class Fish {
  abstract void display();
}

abstract class FreshWaterFish extends Fish {
}

abstract class SaltWaterFish extends Fish {
}

class Trout extends FreshWaterFish {
  void display() {
    System.out.println("송어");
  }
}

class Flounder extends SaltWaterFish {
  void display() {
    System.out.println("가자미");
  }
}

class Tuna extends SaltWaterFish { 
  void display() {
    System.out.println("참치");
  }
}

class InstanceofClass {
  public final static int NUMFISH = 4;
  
  public static void main(String args[]) {

    // 물고기의 배열을 만든다
    Fish fishes[] = new Fish[NUMFISH];
    
    // 개체들을 만든다
    fishes[0] = new Trout();
    fishes[1] = new Flounder();
    fishes[2] = new Tuna();
    fishes[3] = new Trout();

    // instanceof 연산자를 사용한다
    for(int i = 0; i < NUMFISH; i++) {
      Fish fish = fishes[i];
      if(fish instanceof SaltWaterFish) {
        fish.display();
      }
    }
  }
}