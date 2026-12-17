import java.applet.Applet;
import java.awt.*;

public class Anima1 extends Applet implements Runnable{
    int n=0;
    Image imgs[]=new Image[8];
    Thread th=null;
    public void init(){
        int i;
        for (i=0;i<8;i++)
            imgs[i]=getImage(getDocumentBase(),"batswing"+(i+1)+".gif");
    }
    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
        repaint();
    }
    public void paint(Graphics g){
        g.drawImage(imgs[n],0,0,this);
    }
    public void run(){
        while(true){
            n++;
            if (n==8) n=0;
            try{
                th.sleep(100);
            }
            catch(InterruptedException e){}
            repaint();
        }
    }
}
						