import java.applet.Applet;
import java.awt.*;
import java.util.Date;
import java.util.Calendar;
import java.util.TimeZone;

public class RealTime2 extends Applet implements Runnable{
    Thread th=null;

    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
        repaint();
    }
    public void paint(Graphics g){
        String tz[]=TimeZone.getAvailableIDs(9*60*60*1000);
        Calendar d=Calendar.getInstance(TimeZone.getTimeZone(tz[0]));
        g.setColor(Color.blue);
        g.setFont(new Font("TimesRoman",Font.BOLD,40));
        String t=d.get(d.YEAR)+"."+(d.get(d.MONTH)+1)+"."+d.get(d.DATE)+" "+d.get(d.HOUR_OF_DAY)+":"+d.get(d.MINUTE)+":"+d.get(d.SECOND);
        g.drawString(t,0,60);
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
						