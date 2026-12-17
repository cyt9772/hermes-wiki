import java.applet.Applet;
import java.awt.*;

public class Blink extends Applet implements Runnable{

    Thread th=null;
    int col;

    public void update(Graphics g){
        setBackground(Color.black);
        paint(g);
    }

    public void paint(Graphics g){
        g.setFont(new Font("TimesRoman",Font.BOLD,28));
        g.setColor(new Color(col,255,255));
        g.drawString("Java!java!java!",10,28);
    }
	
    public void start(){
        if (th==null){
            th=new Thread(this);
            th.start();
        }
    }

    public void run(){
        while (true){
            try{
                for (col=0;col<=255;col=col+16){
                    th.sleep(32);
                    repaint();
                }
                for (col=255;col>=0;col=col-16){
                    th.sleep(32);
                    repaint();
                }
            } 
            catch (InterruptedException e){}
        }
    }

}
