import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;
import java.util.Date;

public class Thstopstart2 extends Applet implements Runnable{
    Thread th=null;

    public void init(){
        Button bt1,bt2;
        add(bt1=new Button("start"));
        add(bt2=new Button("stop"));
        bt1.addActionListener(new ActionListener(){
            public void actionPerformed(ActionEvent e){
               th.resume();
            }
        });
         bt2.addActionListener(new ActionListener(){
            public void actionPerformed(ActionEvent e){
               th.suspend();
            }
        });
   }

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
						