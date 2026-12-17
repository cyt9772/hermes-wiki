import java.applet.Applet;
import java.awt.*;
import java.util.*;

public class NumberClock extends Applet implements Runnable{

    private volatile Thread th=null;

    //Image imgs[]=new Image[14];

    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
    }

    public void stop(){
            th=null;
    }

    public void run(){
        Thread thisThread=Thread.currentThread();
        while (th==thisThread){
	repaint();
	try {
		thisThread.sleep(1000);
	}
	catch (InterruptedException e) {}
        }
    }

    public void paint(Graphics g) {
            GregorianCalendar d=new GregorianCalendar();
            int h=d.get(Calendar.HOUR); 
            int m=d.get(Calendar.MINUTE);
            int s=d.get(Calendar.SECOND);

            g.setFont(new Font((g.getFont()).getName(),Font.BOLD,40));
            g.drawString(h+"Ω√"+m+"∫–"+s+"√ ",0,60);      
    }

}
