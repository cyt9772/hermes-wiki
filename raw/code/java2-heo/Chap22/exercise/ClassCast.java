class ClassCast {

  public static void main(String args[]) {
 
    try {

      Object obj = new Integer("85");
      System.out.println("캐스트 전");
      Double dobj = (Double)obj;
      System.out.println("캐스트 후");
    }
    catch(Exception e) {
      System.out.println(e);
    }
  }
}