import java.applet.*;
import java.awt.*;
import java.awt.event.*;
/*
  <applet code="CircleMaker" width=300 height=300>
  </applet>
*/

public class CircleMaker extends Applet { 
  int xc, yc, x, y;
  boolean down;
  int radius;

  public void init() {

    // 배경색을 설정한다
    setBackground(Color.white);

    // 마우스 이벤트에 대한
    // 무명 안긴 클래스를 정의한다
    addMouseListener(new MouseAdapter() {
      public void mousePressed(MouseEvent me) {
        xc = me.getX();
        yc = me.getY();
        down = true;
      }
      public void mouseReleased(MouseEvent me) {
        down = false;
      }
    });

    // 마우스 이동 이벤트에 대한
    // 무명 안긴 클래스를 정의한다
    addMouseMotionListener(new MouseMotionAdapter() {
      public void mouseDragged(MouseEvent me) {
        int dx = Math.abs(xc - me.getX());
        int dy = Math.abs(yc - me.getY());
        radius = (dx > dy) ? dx : dy;
        repaint();
      }
    });
  }

  public void paint(Graphics g) {
    if(down) 
      g.drawOval(xc - radius, yc - radius, 2 * radius, 2 * radius);
  }  
}