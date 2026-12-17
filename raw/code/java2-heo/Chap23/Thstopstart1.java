import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;
import java.util.Date;

public class Thstopstart1 extends Applet implements Runnable{
    Thread th=null;
    boolean flag=false;
    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
        addMouseListener (
            new MouseAdapter(){
                public void mousePressed(MouseEvent e){
                    if (flag)
                        th.suspend();
                    else
                        th.resume();
                    flag=!flag;
                }
            }         
         );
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
						