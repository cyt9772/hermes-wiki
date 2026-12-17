package f;
import e.*;

public class F extends E {

  public void display() {

    // public 멤버에 액세스할 수 있다
    System.out.println(e1);

    // 슈퍼 클래스의 protected 멤버에 액세스할 수 있다
    System.out.println(e2);

    // private 멤버에는 액세스할 수 없다
     //System.out.println(e3);
  }
}