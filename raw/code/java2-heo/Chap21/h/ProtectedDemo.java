package h;
import f.F;
import g.G;

class ProtectedDemo {

  public static void main(String args[]) {
    
    // 다른 패키지 내의 서브 클래스를 시험한다
    F f = new F();
    f.display();
   
    // 다른 패키지 내의 서브 클래스 외의 클래스를 시험한다
    G g = new G();
    g.display();
  }
}