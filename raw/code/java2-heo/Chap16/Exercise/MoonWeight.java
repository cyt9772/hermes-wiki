class MoonWeight {
  public static void main(String args[]) {
    // 지구의 무게를 얻는다
    double ew = Double.valueOf(args[0]).doubleValue();
    // 달의 무게를 표시한다
    double mw = ew * .17;
    System.out.println("달의 무게: " + mw);
  }
}