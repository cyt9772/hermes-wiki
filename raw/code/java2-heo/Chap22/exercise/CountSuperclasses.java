class CountSuperclasses {

  public static void main(String args[]) {
    try {
      int count = countSuperclasses(args[0]);
      System.out.println(count);
    }
    catch(ClassNotFoundException e) {
      System.out.println("클래스를 찾을 수 없습니다.");
    }
    catch(Exception e) {
      System.out.println("인수에 클래스 이름을 지정하십시오.");
    }
  }

  static int countSuperclasses(String classname) 
  throws ClassNotFoundException {
    Class cls = Class.forName(classname);
    int count = 0;
    while((cls = cls.getSuperclass()) != null) {
      ++count;
    }
    return count;
  }
}