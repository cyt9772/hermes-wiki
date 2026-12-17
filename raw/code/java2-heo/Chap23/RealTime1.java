import java.applet.Applet;
import java.awt.*;
import java.util.Date;

public class RealTime1 extends Applet implements Runnable{
    Thread th=null;

    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
        repaint();
    }
    public void paint(Graphics g){
        Date d=new Date();
        g.setColor(Color.blue);
        g.setFont(new Font("TimesRoman",Font.BOLD,40));
        g.drawString(d.toString(),0,60);
    }
    public void run(){
        while(true){
            try{
                th.sleep(1000);
            }
            catch(InterruptedException e){}
            repaint();
        }
    }
}
						