class Triangle {
  public static void main(String args[]) {
    double a = 4.5;
    double b = 8.9;
    double hypotenuse = Math.sqrt(a * a + b * b);
    System.out.println("두 변의 길이는 " + a + " " + b);
    System.out.println("빗변의 길이는 " + hypotenuse);
  }
}