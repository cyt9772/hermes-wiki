import java.applet.*;
import java.awt.*;
/*
  <applet code="NoDoubleBuffer" width=300 height=100>
  </applet>
*/

public class NoDoubleBuffer extends Applet 
implements Runnable {
  int x = 0;
  Thread t;

  public void init() {

    // 스레드를 시작한다
    t = new Thread(this);
    t.start();
  }

  public void run() {
    try {
      while(true) {

        // 다시 그리도록 요청한다
        repaint();

        // 업데이트 전에 대기한다
        Thread.sleep(100);
      }
    }
    catch(Exception e) {
    }
  }

  public void paint(Graphics g) {

    // 속이 채워진 원을 그린다
    Dimension d = getSize();
    g.fillOval(x, d.height/4, 50, 50);

    // x를 증가시킨다
    x += 5;
    if(x + 50 > d.width)
      x = 0;
  }
}

