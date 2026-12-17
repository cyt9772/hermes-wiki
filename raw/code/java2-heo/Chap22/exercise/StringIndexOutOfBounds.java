class StringIndexOutOfBounds {

  public static void main(String args[]) {

    try {

      String s = "이것은 문자열입니다.";
      int length = s.length();
      System.out.println(s.charAt(length));
    }
    catch(Exception e) {
      e.printStackTrace();
    }
  }
}