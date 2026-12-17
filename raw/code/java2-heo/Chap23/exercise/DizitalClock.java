import java.applet.*;
import java.awt.*;
import java.util.*;

public class DizitalClock extends Applet 
implements Runnable {
  Thread t;

  public void init() {
    t = new Thread(this);
    t.start();
  }

  public void run() {
    try {
      while(true) {
        Thread.sleep(60000);
        repaint();
      }
    }
    catch(Exception e) {
    }
  }

  public void paint(Graphics g) {

    // 원을 그린다
    Dimension d = getSize();
    int xc = d.width/2;
    int yc = d.height/2;
    int radius = (int)((d.width < d.height) ? 
      0.4 * d.width : 0.4 * d.height);
    g.drawOval(xc - radius, yc - radius, 2 * radius, 2 * radius);

    // 원의 둘레에 시간 표시를 그린다
    for(int i = 0; i < 12; i++) {
      double degrees = i * 30;
      double radians = degrees * Math.PI/180;
      int xa = xc + (int)(0.9 * radius * Math.cos(radians));
      int ya = yc - (int)(0.9 * radius * Math.sin(radians));
      int xb = xc + (int)(radius * Math.cos(radians));
      int yb = yc - (int)(radius * Math.sin(radians));
      g.drawLine(xa, ya, xb, yb);
    }

    // calendar 개체를 만들고 현재 날짜/시간으로 초기화한다
    Calendar calendar = Calendar.getInstance();

    // 분침을 그린다
    int minute = calendar.get(Calendar.MINUTE);
    double degrees = 90 - 6 * minute;
    double radians = degrees * Math.PI/180;
    int xh = xc + (int)(0.8 * radius * Math.cos(radians));
    int yh = yc - (int)(0.8 * radius * Math.sin(radians));
    g.drawLine(xc, yc, xh, yh);

    // 시침을 그린다
    int hour = calendar.get(Calendar.HOUR_OF_DAY) % 24;
    degrees = 90 - 30 * hour - 30 * (minute/60.0f);
    radians = degrees * Math.PI/180;
    int xm = xc + (int)(0.5 * radius * Math.cos(radians));
    int ym = yc - (int)(0.5 * radius * Math.sin(radians));
    g.drawLine(xc, yc, xm, ym);
  }
}