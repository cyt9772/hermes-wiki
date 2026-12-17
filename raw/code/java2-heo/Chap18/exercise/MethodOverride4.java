class Bond {
  void display() {
    System.out.println("Bond 클래스");
  }
}

class ConvertibleBond extends Bond {
  void display() {
    System.out.println("ConvertibleBond 클래스");
  }
}

class MethodOverride4 {
  public static void main(String args[]) {
    Bond bonds[] = new Bond[6];
    bonds[0] = new Bond();
    bonds[1] = new ConvertibleBond();
    bonds[2] = new ConvertibleBond();
    bonds[3] = new Bond();
    bonds[4] = new Bond();
    bonds[5] = new ConvertibleBond();
    for(int i = 0; i < 6; i++) 
      bonds[i].display();
  }
}