class ThrowsExercise {

  public static void main(String args[]) {

    // 문자열 배열을 만든다
    String strings[] = new String[6];
    strings[0] = "45";
    strings[1] = "-578";
    strings[2] = "22";
    strings[3] = "100";
    strings[4] = "-1";
    // 다음 줄을 생략하여 NullPointerException이 발생하게 한다
    strings[5] = "3000"; 
    // 다음 줄을 포함하여 NumberFormatException이 발생하게 한다
    // strings[5] = "300..";  
    
    // 문자열의 평균 길이를 계산한다
    try {
      System.out.println(average(strings));
    }
    catch(NullPointerException e) {
      System.out.println("Null 포인터 예외 발생");
    }
    catch(NumberFormatException e) {
      System.out.println("수 형식 예외 발생");
    } 
  }

  static double average(String array[]) 
  throws NullPointerException, NumberFormatException {
    double sum = 0;
    for(int i = 0; i < array.length; i++) {
      double d = Double.valueOf(array[i]).doubleValue();
      sum += d;
    }
    return sum/array.length;
  }
}