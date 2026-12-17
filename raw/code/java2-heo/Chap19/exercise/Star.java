import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;
import java.applet.AudioClip;

public class Star extends Applet{

    int clx=80,cly=80;
    int x[]=new int[6];
    int y[]=new int[6];
    Image imgs[]=new Image[6];
    AudioClip ac1,ac2;
    Graphics gg;

    public void init(){
        int k;
        x[0]=80;x[1]=80*2;x[2]=80*3;x[3]=80;x[4]=80*2;x[5]=80*3;
        y[0]=80;y[1]=80;y[2]=80;y[3]=80*2;y[4]=80*2;y[5]=80*2;
        for(k=0;k<6;k++)
            imgs[k]=getImage(getDocumentBase(),"no"+(k+1)+".gif");
        setBackground(Color.black);
        ac1=getAudioClip(getDocumentBase(),"sound01.au");
        ac2=getAudioClip(getDocumentBase(),"sound02.au");
        gg=getGraphics();
        addMouseListener(
            new MouseAdapter() {
                public void mousePressed(MouseEvent e) {
                    int i, mx, my;
                    mx=e.getX();my=e.getY();
                    for(i=0;i<6;i++)
                        if(x[i]<mx && mx<x[i]+64 && y[i]<my && my<y[i]+64)
                            ac2.play();
               }
            }
        );
        addMouseMotionListener(
            new MouseMotionAdapter() {
                public void mouseMoved(MouseEvent e) {
                    int i, t, mx, my;
                    mx=e.getX();my=e.getY();
                    for(i=0;i<6;i++){
                        if(x[i]<mx && mx<x[i]+64 && y[i]<my && my<y[i]+64){
                            if(clx!=x[i] || cly!=y[i]){
                                for(t=0;t<5;t++){
                                    gg.setColor(new Color(0,0,0));
                                    gg.draw3DRect(clx-t,cly-t,64+t*2,64+t*2,true);
                                    ac1.play();
                                    gg.setColor(new Color(255,255,255));
                                    gg.draw3DRect(x[i]-t,y[i]-t,64+t*2,64+t*2,true);
                               }
                           }
                           clx=x[i];cly=y[i];
                        }
                    }
               }
            }
        );
    }

    public void paint(Graphics g){
        int i;
        for(i=0;i<6;i++)
            g.drawImage(imgs[i],x[i],y[i],this);
    }
}
