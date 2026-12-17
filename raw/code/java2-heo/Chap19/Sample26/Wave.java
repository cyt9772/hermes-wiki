import java.applet.Applet;
import java.awt.*;
import java.lang.Math;

public class Wave extends Applet implements Runnable{

    Thread th=null;
    Graphics g;
    String msg[]=new String[3];

    public void init(){
        g=getGraphics();
        setBackground(new Color(0,0,0));
        msg[0]=" "+getParameter("MESSAGE0")+" ";
        msg[1]=" "+getParameter("MESSAGE1")+" ";
        msg[2]=" "+getParameter("MESSAGE2")+" ";
    }

    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
    }

    public void run(){
        String one;
        int n,h,i,t,p;

        g.setFont(new Font("Courier",Font.BOLD,48));
        while (true){
            for(p=0;p<3;p++){
                n=msg[p].length();
                for(t=-360*3;t<360*3;t=t+10){
                    for(i=0;i<n-1;i++){
                        h=(int)(Math.sin(((i+1)*360/n+t)*3.14159/180)*20);
                        one=msg[p].substring(i+1,i+2);
                        g.setColor(new Color(255,255,255));
                        g.drawString(one,i*26-t,40+h);
                    }
                    try{th.sleep(20);}
                    catch(InterruptedException e){}
                    g.clearRect(0,0,400,60);
                }
            }
        }
    }

    public void stop(){
        if (th!=null){
            th.stop();
            th=null;
        }
    }
}


