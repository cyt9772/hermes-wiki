import java.applet.Applet;
import java.awt.*;

public class Anima1 extends Applet implements Runnable{
    int n=0;
    Image imgs[]=new Image[8];
    Thread th=null;
    public void init(){
        int i;
        for (i=0;i<8;i++)  //Batswing1.gif ~ Batswing8.gif의 이미지 데이터를 imgs[0]~imgs[7]에 저장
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
        g.drawImage(imgs[n],0,0,this); //n번째의 이미지를 표시
    }
    public void run(){
        while(true){
            n++;                  // 이미지 번호를 1씩 증가한다
            if (n==8) n=0;     // n이 8이 되면 n을 0으로 되돌린다
            try{
                th.sleep(100);
            }
            catch(InterruptedException e){}
            repaint();
        }
    }
}
						