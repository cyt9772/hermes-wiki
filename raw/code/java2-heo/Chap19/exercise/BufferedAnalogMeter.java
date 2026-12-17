import java.applet.*;
import java.awt.*;
/*
  <applet code="BufferedAnalogMeter" width=400 height=200>
  <param name="amplitude" value="8">
  <param name="frequency" value="0.5">
  <param name="max" value="10">
  <param name="min" value="-10">
  </applet>
*/

public class BufferedAnalogMeter extends Applet 
implements Runnable {

  // 미터 범위에 사용할 변수를 선언한다
  double max, min;

  // 사인파에 사용할 변수를 선언한다
  double amplitude, frequency;

  // 각 변수를 선언한다
  double value;
  double time;
  Thread t;

  // buffer 및 graphics 개체를 선언한다
  Image buffer;
  Graphics bufferg;

  public void init() {

    // 사인파의 매개 변수를 읽는다
    String samplitude = getParameter("amplitude");
    amplitude = Double.valueOf(samplitude).doubleValue();
    String sfrequency = getParameter("frequency");
    frequency = Double.valueOf(sfrequency).doubleValue();

    // 미터 범위의 매개 변수를 읽는다
    String smax = getParameter("max");
    max = Double.valueOf(smax).doubleValue();
    String smin = getParameter("min");
    min = Double.valueOf(smin).doubleValue();

    // 애플릿 크기를 구한다
    Dimension d = getSize();
    int h = d.height;
    int w = d.width;

    // 배경 버퍼를 만든다
    buffer = createImage(w, h);

    // 스레드를 시작한다
    t = new Thread(this);
    t.start();
  }

  public void run() {
    try {
      while(true) {

        // 라디안을 계산한다
        double radians = 2 * Math.PI * frequency * time/1000;

        // 사인파의 현재 값을 계산한다
        value = amplitude * Math.sin(radians);

        // 샘플 사이 간격을 계산한다
        long interval = (long)(10/frequency);

        // 시간을 업데이트한다
        time += interval;

        // 화면을 다시 그리도록 요청한다
        repaint();

        // 다음 샘플을 만들기 전에 대기한다
        Thread.sleep(interval);
      }
    }
    catch(Exception ex) {
      ex.printStackTrace();
    }
  }

  public void update(Graphics g) {
    paint(g);
  }

  public void paint(Graphics g) {

    // 애플릿 크기를 구한다
    Dimension d = getSize();
    int h = d.height;
    int w = d.width;

    // 버퍼를 위한 그래픽 환경을 얻는다
    if(bufferg == null) 
      bufferg = buffer.getGraphics();

    // 버퍼를 비운다
    bufferg.clearRect(0, 0, w, h);

    // 호의 반지름을 계산한다
    int r1 = (int)(0.4 * w);
    int r2 = (int)(0.8 * h);
    int radius = (r1 < r2) ? r1 : r2;

    // 호를 그린다
    int centerx = (int)(w * 0.5);
    int centery = (int)(h * 0.9);
    int xa = centerx - radius;
    int ya = centery - radius;
    bufferg.drawArc(xa, ya, 2 * radius, 2 * radius, 0, 180);

    // 미터의 기준선을 그린다
    bufferg.drawLine(centerx - radius, centery, 
      centerx + radius, centery);

    // 바늘의 위치를 계산한다
    double angle;
    if(value > max) {
      angle = 180;
    }
    else if(value < min) {
      angle = 0;
    }
    else {
      angle = (int)(180 * (value - min)/(max - min));
    }

    // 바늘을 나타내는 선을 그린다
    double radians = angle * Math.PI/180;
    int x = (int)(centerx - radius * 0.9 * Math.cos(radians));
    int y = (int)(centery - radius * 0.9 * Math.sin(radians));
    bufferg.setColor(Color.blue);
    bufferg.drawLine(centerx, centery, x, y);

    // 배경 버퍼 내용을 화면에 출력한다
    g.drawImage(buffer, 0, 0, null);
  }
}
