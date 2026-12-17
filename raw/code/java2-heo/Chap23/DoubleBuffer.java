import java.applet.*;
import java.awt.*;
/*
  <applet code="DoubleBuffer" width=300 height=100>
  </applet>
*/

public class DoubleBuffer extends Applet 
implements Runnable {
  int x = 0;
  Thread t;
  Image buffer;
  Graphics bufferg;

  public void init() {

    // 스레드를 시작한다
    t = new Thread(this);
    t.start();

    // 버퍼를 준비한다
    Dimension d = getSize();
    buffer = createImage(d.width, d.height);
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

  public void update(Graphics g) {
    paint(g);
  }

  public void paint(Graphics g) {

    // 버퍼를 위한 그래픽 개체를 얻는다
    if(bufferg == null)
      bufferg = buffer.getGraphics();

    // 버퍼에 그린다
    Dimension d = getSize();
    bufferg.setColor(Color.white);
    bufferg.fillRect(0, 0, d.width, d.height);
    bufferg.setColor(Color.black);
    bufferg.fillOval(x, d.height/4, 50, 50);

    // 화면을 업데이트한다
    g.drawImage(buffer, 0, 0, this);

    // x를 증가시킨다
    x += 5;
    if(x + 50 > d.width)
      x = 0;
  }
}

