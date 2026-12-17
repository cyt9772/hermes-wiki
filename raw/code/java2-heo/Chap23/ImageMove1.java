import java.applet.Applet;
import java.awt.*;

public class ImageMove1 extends Applet implements Runnable {
    Thread th=null;
    int x;
    Image img;
    public void init(){
        img=getImage(getDocumentBase(),"img1.gif");
    }

    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
    }

    public void run(){
        for (x=0;x<400;x=x+10){
            repaint();
            try {
                th.sleep(100);
            }
            catch (Exception e){}
        }
    }

    public void paint(Graphics g){
        g.drawImage(img,x,50,this);
    }

}
 