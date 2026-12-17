class RobotTypes {
  private final static int NUMROBOTS = 7;

  public static void main(String args[]) {

    // 배열을 선언하고 공간을 할당한다
    Robot robots[] = new Robot[NUMROBOTS];

    // 배열 요소를 초기화한다
    robots[0] = new RobotA();
    robots[1] = new RobotA1();
    robots[2] = new RobotB();
    robots[3] = new RobotB1();
    robots[4] = new RobotB2();
    robots[5] = new RobotC();
    robots[6] = new RobotC1();

    // Sound 인터페이스를 구현하는 모든
    // 로봇에서 'beep' 메서드를 시험한다
    for(int i = 0; i < NUMROBOTS; i++) {
      if(robots[i] instanceof Sound) {
        Sound sound = (Sound)robots[i];
        sound.beep();
      }
    }

    // Locomotion 인터페이스를 구현하는 모든
    // 로봇에서 'stop' 메서드를 시험한다
    for(int i = 0; i < NUMROBOTS; i++) {
      if(robots[i] instanceof Locomotion) {
        Locomotion locomotion = (Locomotion)robots[i];
        locomotion.stop();
      }
    }
  }
}

interface Locomotion {
  void forward();
  void reverse();
  void stop();
}

interface Sound {
  void beep();
}

abstract class Robot {
}

class RobotA extends Robot {
}

class RobotA1 extends RobotA
implements Sound {

  public void beep() {
    System.out.println("RobotA1: 소리내기");
  }
}

class RobotB extends Robot 
implements Locomotion {

  public void forward() {
    System.out.println("RobotB: 앞으로");
  }

  public void reverse() {
    System.out.println("RobotB: 뒤로");
  }

  public void stop() {
    System.out.println("RobotB: 정지");
  }
}

class RobotB1 extends RobotB 
implements Sound {
 
  public void beep() {
    System.out.println("RobotB1: 소리내기");
  }
}

class RobotB2 extends RobotB {
}

class RobotC extends Robot
implements Locomotion, Sound {

  public void forward() {
    System.out.println("RobotC: 앞으로");
  }

  public void reverse() {
    System.out.println("RobotC: 뒤로");
  }

  public void stop() {
    System.out.println("RobotC: 정지");
  }

  public void beep() {
    System.out.println("RobotC: 소리내기");
  }
}

class RobotC1 extends RobotC {
}