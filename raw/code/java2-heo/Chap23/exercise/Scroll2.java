import java.applet.Applet;
import java.awt.*;

public class Scroll2 extends Applet implements Runnable{
    int y=-90;
    Image imgs;
    Thread th=null;
    public void init(){
        imgs=getImage(getDocumentBase(),"move2.gif");
    }
    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
        repaint();
    }
    public void paint(Graphics g){
        g.drawImage(imgs,0,y,this);
    }
    public void run(){
        while(true){
            for (y=-90;y<=0;y=y+10){
                try{
                    th.sleep(100);
                }
                catch(InterruptedException e) {}
                repaint();
            }
        }
    }
}
						