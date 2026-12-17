class Countdown {
  public static void main(String args[]) {
    // 커맨드 라인에서 입력한 문자열을 숫자로 변환
    int i = Integer.parseInt(args[0]);   
//  int i = Integer.valueOf(args[0]).intValue(); 이와 같이 해도 됨 나중에 설명
    for(int j = i; j > 0; j--) 
       System.out.print(j + " ");
    System.out.print("\u0007"); // 벨 소리
  }
}