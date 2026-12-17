class MoneyAdder {
  public static void main(String args[]) {
    float sum = 0;
    int i = 0;
    while(i < args.length) {
      int quantity = Integer.parseInt(args[i]);
      ++i;
      float value = 1;
      if(args[i].equals("10won"))
        value = 10;
      else if(args[i].equals("50won"))
        value = 50;
      else if(args[i].equals("100won"))
        value = 100;
      else if(args[i].equals("500won"))
        value = 500;
      else {
        System.out.print("알 수 없는 동전입니다.");
        return;
      }
      sum += quantity * value;
      ++i;
    }
    System.out.println("합계 금액은 " + sum+"won");
  }
}