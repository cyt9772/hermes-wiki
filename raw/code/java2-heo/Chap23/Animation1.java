import java.awt.*;
import java.awt.event.*;
import java.applet.Applet;

public class Animation1  extends Applet implements Runnable {
   
    private Thread thread = null;

    Color BGcolor;
    int appWidth;
    int appHeight;
   
    int x;
    int velocity;

    public void init() {

        BGcolor = Color.white;
        appWidth = 400;
        appHeight = 400;
 
       x = 10;
       velocity = 20;
     
    } 

    public void paint(Graphics g) {
        g.setColor(BGcolor);
        g.fillRect(0, 0, appWidth, appHeight);
        
        g.setColor(Color.pink);
        g.fillOval(x, 10, 100, 100);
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
            repaint ();

            try {
                Thread.sleep(50);
            }
            catch (InterruptedException e) {}
        }
    }

}
