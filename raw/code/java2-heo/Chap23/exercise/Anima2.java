import java.applet.Applet;
import java.awt.*;

public class Anima2 extends Applet implements Runnable{
    int n=0;
    int x=0;
    Image imgs[]=new Image[4];
    Thread th=null;
    public void init(){
        int i;
        for (i=0;i<4;i++)
            imgs[i]=getImage(getDocumentBase(),"sk"+(i+1)+".gif");
    }
    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
        repaint();
    }
    public void paint(Graphics g){
        g.drawImage(imgs[n],x,0,this);
    }
    public void run(){
        while(true){
            n++;
            if (n==4) n=0;
            x=x+40;
            if (x>600) x=0;
            try{
                th.sleep(100);
            }
            catch(InterruptedException e){}
            repaint();
        }
    }
}
						