import java.applet.Applet;
import java.awt.*;
import java.lang.*;

public class AppletCom1b extends Applet implements Runnable {
    Thread th;
    String msg="Hello Java";
    public void set(String s){
        msg=s;
        msg=msg+"....."+msg+".....";
    }
    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
    }
    public void run(){
         while (true){
             try {
                 th.sleep(100);
             }
             catch (InterruptedException e){}
             msg=msg.substring(1,msg.length())+ msg.substring(0,1);
             repaint();   
         }
    }   
    public void paint(Graphics g){
        g.drawString(msg,50,20);
    } 
}
 