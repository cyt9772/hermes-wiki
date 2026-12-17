class Singleton {
  static Singleton singleton;

  private Singleton() {
  }

  public static Singleton getInstance() {
    if(singleton == null) 
      singleton = new Singleton();
    return singleton;
  }
}

class SingletonDemo {

  public static void main(String args[]) {
    Singleton s1 = Singleton.getInstance();
    Singleton s2 = Singleton.getInstance();
    if(s1 == s2)
      System.out.println("같다.");
    else
      System.out.println("다르다.");
  }
}
    