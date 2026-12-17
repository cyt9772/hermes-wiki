class AnimalTypes {
  private final static int NUMANIMALS = 7;

  public static void main(String args[]) {

    // 배열을 선언하고 공간을 할당한다
    Animal animals[] = new Animal[NUMANIMALS];

    // 배열 요소를 초기화한다
    animals[0] = new Dove();
    animals[1] = new Eagle();
    animals[2] = new Hawk();
    animals[3] = new Penguin();
    animals[4] = new Seagull();
    animals[5] = new Rattlesnake();
    animals[6] = new Turtle();

    // 냉혈 동물을 모두 표시한다
    System.out.println("냉혈 동물:");
    for(int i = 0; i < NUMANIMALS; i++) {
      if(animals[i] instanceof ColdBlooded) {
        System.out.println(animals[i]);
      }
    }

    // 바다 동물을 모두 표시한다
    System.out.println("바다 동물:");
    for(int i = 0; i < NUMANIMALS; i++) {
      if(animals[i] instanceof OceanDwelling) {
        System.out.println(animals[i]);
      }
    }
  }
}

interface ColdBlooded {
}

interface OceanDwelling {
}

abstract class Animal {
}

abstract class Bird extends Animal {
}

class Dove extends Bird {
  public String toString() {
    return "비둘기";
  }
}

class Eagle extends Bird {
  public String toString() {
    return "독수리";
  }
}

class Hawk extends Bird {
  public String toString() {
    return "매";
  }
}

class Penguin extends Bird
implements OceanDwelling {
  public String toString() {
    return "펭귄";
  }
}

class Seagull extends Bird
implements OceanDwelling {
  public String toString() {
    return "갈매기";
  }
}

abstract class Reptile extends Animal 
implements ColdBlooded {
}

class Rattlesnake extends Reptile {
  public String toString() {
    return "방울뱀";
  }
}

class Turtle extends Reptile
implements OceanDwelling {
  public String toString() {
    return "거북이";
  }
}