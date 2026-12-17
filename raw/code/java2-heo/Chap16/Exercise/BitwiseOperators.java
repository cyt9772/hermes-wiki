class BitwiseOperators {
  public static void main(String args[]) {
    char c = 'A';
    byte b = 100;
    short s = 1000;
    int i = -1000;
    long lo = 1000;
    System.out.println(c & 0xf);
    System.out.println(b | 1);
    System.out.println(s ^ 1);
    System.out.println(~i);
    System.out.println(lo | 1);
    System.out.println(i >> 2);
    System.out.println(s >>> 2);
    System.out.println(i << 2);
  }
}
