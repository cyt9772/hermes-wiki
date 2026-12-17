class Planet {
  String name;
  int moons;

  Planet(String name, int moons) {
    this.name = name;
    this.moons = moons;
  }

  void display() {
    System.out.println(name + "의 위성 수는 " + moons);
  }
}

class SolarSystem {
  Planet planets[];

  SolarSystem() {

    // 행성을 만든다
    planets = new Planet[9];
    planets[0] = new Planet("수성", 0);
    planets[1] = new Planet("금성", 0);
    planets[2] = new Planet("지구", 1);
    planets[3] = new Planet("화성", 2);
    planets[4] = new Planet("목성", 16);
    planets[5] = new Planet("토성", 18);
    planets[6] = new Planet("천왕성", 15);
    planets[7] = new Planet("해왕성", 8);
    planets[8] = new Planet("명왕성", 1);
  }

  void display() {
    for(int i = 0; i < planets.length; i++) {
      planets[i].display();
    }
  }
}

class SolarSystemDemo {

  public static void main(String args[]) {
    SolarSystem solarSystem = new SolarSystem();
    solarSystem.display();
  }
}