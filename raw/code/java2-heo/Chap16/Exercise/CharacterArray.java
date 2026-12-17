class CharacterArray {

  public static void main(String args[]) {

    // 배열을 만들고 초기화한다
    Character array[] = new Character[5];
    array[0] = new Character('A');
    array[1] = new Character('B');
    array[2] = new Character('C');
    array[3] = new Character('D');
    array[4] = new Character('E');

    // 문자열 버퍼를 만든다
    StringBuffer sb = new StringBuffer();

    // 버퍼에 배열 요소를 추가한다
    sb.append(array[0]);
    sb.append(array[1]);
    sb.append(array[2]);
    sb.append(array[3]);
    sb.append(array[4]);

    // 문자열 버퍼의 내용을 출력한다
    System.out.println(sb);
  }
}