class FloatArray {

  public static void main(String args[]) {

    // 선언, 할당, 초기화
    float myarray[][] = {
      { -56.7f },
      { 500.1f, 70.70f },
      { 100.9f, 0.5f, 20.20f }
    };

    // 길이를 표시
    System.out.println("myarray.length = " + 
      myarray.length);

    // 요소를 표시
    System.out.println(myarray[0][0]);
    System.out.println(myarray[1][0]);
    System.out.println(myarray[1][1]);
    System.out.println(myarray[2][0]);
    System.out.println(myarray[2][1]);
    System.out.println(myarray[2][2]);
  }
}