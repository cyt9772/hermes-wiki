abstract class Airplane {
  String serial;

  public Airplane(String serial) {
    this.serial = serial;
  }

  abstract int getPassengers();

  public String toString() {
    Class cls = getClass();
    return cls.getName() + ": " +
      serial + " " + getPassengers();
  }
}

class B747 extends Airplane {
  final static int PASSENGERS = 500;

  public B747(String serial) {
    super(serial);
  }

  public int getPassengers() {
    return PASSENGERS;
  }
}


class B757 extends Airplane {
  final static int PASSENGERS = 300;

  public B757(String serial) {
    super(serial);
  }

  public int getPassengers() {
    return PASSENGERS;
  }
}

class B767 extends Airplane {
  final static int PASSENGERS = 400;

  public B767(String serial) {
    super(serial);
  }

  public int getPassengers() {
    return PASSENGERS;
  }
}

class AirplaneTypes {
  static int NUMAIRPLANES = 6;

  public static void main(String args[]) {

    // 공간을 선언하고 할당한다 
    Airplane airplanes[] = new Airplane[NUMAIRPLANES];

    // 비행기 인스턴스를 생성한다
    airplanes[0] = new B747("UA1233");
    airplanes[1] = new B767("UA8793");
    airplanes[2] = new B757("UA6733");
    airplanes[3] = new B757("UA4523");
    airplanes[4] = new B747("UA9772");
    airplanes[5] = new B767("UA2331");

    // 비행기를 표시한다
    for(int i = 0; i < NUMAIRPLANES; i++) {
      Airplane a = airplanes[i];
      System.out.println(a);
    }
  }
}