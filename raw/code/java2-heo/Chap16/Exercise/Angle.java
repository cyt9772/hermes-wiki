class Angle {
  public static void main(String args[]) {
    // 각도 값을 얻는다
    double degrees = Double.valueOf(args[0]).doubleValue();
    // 라디안으로 변환
    double radians = degrees * Math.PI/180;
    // 세 가지 값을 표시한다
    System.out.println("cos = " + Math.cos(radians));
    System.out.println("sin = " + Math.sin(radians));
    System.out.println("tan = " + Math.tan(radians));
  }
}