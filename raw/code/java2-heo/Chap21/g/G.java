package g;
import e.*;

public class G {

  public void display() {

    // E의 인스턴스를 만든다
    E e = new E();

    // public 멤버에 액세스할 수 있다
    System.out.println(e.e1);

     //protected 멤버에 액세스할 수 없다 
    //System.out.println(e.e2);

    // private 멤버에 액세스할 수 없다
    // System.out.println(e.e3);
  }
}
