abstract class Monster {

  public String toString() {
    return getClass().getName();
  }
}

class Vampire extends Monster {
}

class Werewolf extends Monster {
}

class Zombie extends Monster {
}

class MonsterTypes {
  static int NUMMONSTERS = 6;

  public static void main(String args[]) {

    // 괴물을 위한 공간을 선언하고 할당한다
    Monster monsters[] = new Monster[NUMMONSTERS];

    // 괴물 인스턴스를 생성한다 
    monsters[0] = new Zombie();
    monsters[1] = new Vampire();
    monsters[2] = new Werewolf();
    monsters[3] = new Zombie();
    monsters[4] = new Werewolf();
    monsters[5] = new Vampire();

    // 괴물을 순서대로 표시한다
    for(int i = 0; i < NUMMONSTERS; i++) 
      System.out.println(monsters[i]);
  }
}