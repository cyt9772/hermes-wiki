/**
이 프로그램은 대입에서 형 변환의 예제 프로그램
에러 방지를 위해 축소 변환을 한다.
@author 이형배
@copyright 2001 by LHB
*/
public class Comment {
  public static void main(String args[]) {
    byte b;
    int i = 123;

    /* 대입에서 형 변환으로 에러를 방지하기 위해
    int i를 byte로 축소 변환한다. */
    b = (byte)i;
    
    /** 127이 넘는 경우는 하위 8비트만 출력된다. */
    System.out.println(b); //화면에 123을 출력한다.
  }
}
