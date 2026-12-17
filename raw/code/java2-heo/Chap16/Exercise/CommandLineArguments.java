class CommandLineArguments {
  public static void main(String args[]) {
    int count = 0;
    for(int i = 0; i < args.length; i++) 
      count += args[i].length();
    System.out.println("전체 문자수는 " + count);
  }
}