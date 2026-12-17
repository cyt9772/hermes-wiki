class EmptyCase {

  public static void main(String args[]) {

    // 인수에서 첫째 문자를 얻는다
    char ch = args[0].charAt(0);

    // 문자가 자음인지 모음인지 결정한다
    switch(ch) {
      case 'a':
      case 'e':
      case 'i':
      case 'o':
      case 'u':
      case 'y':
        System.out.println("모음");
        break;
      default:
        System.out.println("자음");
    }
  }
}
