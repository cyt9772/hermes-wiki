import java.applet.Applet;
import java.awt.*;

public class Scroll1 extends Applet implements Runnable{
    int x=-246;
    Image imgs;
    Thread th=null;
    public void init(){
        imgs=getImage(getDocumentBase(),"move.gif");
    }
    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
        repaint();
    }
    public void paint(Graphics g){
        g.drawImage(imgs,x,0,this);
    }
    public void run(){
        while(true){
            for (x=-246;x<=0;x=x+20){
                try{
                    th.sleep(100);
                }
                catch(InterruptedException e){
                }
                repaint();
            }
        }
    }
}

						