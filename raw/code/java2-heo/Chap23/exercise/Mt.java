import java.applet.Applet;
import java.awt.*;

public class Mt extends Applet implements Runnable{
    int n=0;
    Image imgs[]=new Image[8];
    MediaTracker mt=new MediaTracker(this);
    Thread th=null;
    public void init(){
        int i;
        for (i=0;i<8;i++){
            imgs[i]=getImage(getDocumentBase(),"Batswing"+(i+1)+".gif");
            mt.addImage(imgs[i],0);
        }
    }
    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
        repaint();
    }
    public void paint(Graphics g){
        if (mt.checkID(0))
            g.drawImage(imgs[n],0,0,this);
        else
            g.drawString("Loading...",50,50);
    }
    public void run(){
        try {
            mt.waitForID(0);
        } catch (InterruptedException e){
            return;
        }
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
						