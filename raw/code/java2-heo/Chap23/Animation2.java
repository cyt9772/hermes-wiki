import java.awt.*;
import java.awt.event.*;
import java.applet.Applet;

public class Animation2  extends Applet implements Runnable {
   
    private Thread thread = null;

    Color BGcolor;
    int appWidth;
    int appHeight;
 
    Image off;
    Graphics offg;
   
    int x;
    int velocity;

    public void init() {

        BGcolor = Color.white;
        appWidth = 400;
        appHeight = 400;
 
        off = createImage(appWidth, appHeight);
        offg = off.getGraphics();

        x = 10;
        velocity = 20;
     
    } 

    public void paint(Graphics g) {
        g.drawImage(off, 0, 0, this);
   }

    public void update(Graphics g) {
        paint(g);
   }

    public void start() {
        if (thread == null) {
            thread = new Thread(this);
            thread.start();
        }
    }

    public void run() {
        while (true) {
            x = x + velocity;
            if (x > appWidth)
                x = x - appWidth;

            offg.setColor(BGcolor);
            offg.fillRect(0, 0, appWidth, appHeight);

            offg.setColor(Color.pink);
            offg.fillOval(x, 10, 100, 100);

            repaint ();

            try {
                Thread.sleep(50);
            }
            catch (InterruptedException e) {}
        }
    }

}
