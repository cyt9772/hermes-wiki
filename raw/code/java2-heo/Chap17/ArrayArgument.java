class ArrayArgument {

  public static void main(String args[]) {

    // 변수를 초기화한다
    int x[] = { 11, 12, 13, 14, 15 };

    // 변수를 표시한다
    display(x);

    // 메소드를 호출한다
    change(x);

    // 메소드를 호출한다
    display(x);
  }

  public static void change(int x[]) {
	int y[] = { 21, 22, 23, 24, 25 };
	x = y;
  }

  public static void display(int x[]) {
    for(int i = 0; i < x.length; i++) 
      System.out.print(x[i] + " ");
    System.out.println("");
  }
}
    