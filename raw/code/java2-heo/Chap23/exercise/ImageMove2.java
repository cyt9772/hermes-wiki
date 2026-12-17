import java.applet.Applet;
import java.awt.*;

public class ImageMove2 extends Applet implements Runnable {
    Thread th=null;
    int x=10,y=100,ax=10,ay=10;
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
        while(true){
            if (x<=0 || x>=460) ax=-ax;
            if (y<=0 || y>=360) ay=-ay;
            x=x+ax;
            y=y+ay; 
            repaint();
            try {
                th.sleep(100);
            }
            catch (Exception e){}
        }
    }

    public void paint(Graphics g){
        g.drawRect(0,0,500,400);
        g.drawImage(img,x,y,this);
    }

/*
    public void stop(){
        if (th!=null){
            th.stop();
            th=null;
        }
    }
*/

}
 