import java.applet.Applet;
import java.awt.*;
import java.util.Date;
import java.util.Calendar;
import java.util.TimeZone;

public class Clock extends Applet implements Runnable{

    Thread th=null;
    Graphics g;
    Image imgs[]=new Image[14];

    public void init(){
       int i;
       g=getGraphics();
       for(i=0;i<14;i++)
           imgs[i]=getImage(getDocumentBase(),"n_"+i+".gif");
    }

    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
    }

    public void run(){
        int i,h,s,m,h2,h1,m2,m1,s2,s1;
        while (true){
            String tz[]=TimeZone.getAvailableIDs(9*60*60*1000);
            Calendar d=Calendar.getInstance(TimeZone.getTimeZone(tz[0]));
            h=d.get(d.HOUR_OF_DAY); 
            m=d.get(d.MINUTE);
            s=d.get(d.SECOND);
            h2=h/10; h1=h%10; m2=m/10; m1=m%10; s2=s/10; s1=s%10;

            g.drawImage(imgs[10],0,0,this);
            g.drawImage(imgs[h2],95,0,this);      
            g.drawImage(imgs[h1],119,0,this); 
            g.drawImage(imgs[11],142,0,this); 
            g.drawImage(imgs[m2],179,0,this); 
            g.drawImage(imgs[m1],203,0,this);  
            g.drawImage(imgs[12],226,0,this);
            g.drawImage(imgs[s2],262,0,this);
            g.drawImage(imgs[s1],286,0,this);
            g.drawImage(imgs[13],310,0,this);

            try{th.sleep(1000);}
            catch(InterruptedException e){}
        }
    }
}
