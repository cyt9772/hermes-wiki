class BinaryHexOctal {
  public static void main(String args[]) {
    int i = 11;
    System.out.println("2진수 값은 " + 
      Integer.toBinaryString(i));
    System.out.println("16진수 값은 " +
      Integer.toHexString(i));
    System.out.println("8진수 값은 " +
      Integer.toOctalString(i));
  }
}
    