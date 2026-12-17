import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class ScrollBar1 extends Applet{
    Scrollbar v,h;
    Image imgs;
    int px=-160,py=-160;
    public void init(){
        imgs=getImage(getDocumentBase(),"img1.gif");
        setLayout(new BorderLayout());
        add("East",v=new Scrollbar(Scrollbar.VERTICAL,-160,0,-160,0));
        add("South",h=new Scrollbar(Scrollbar.HORIZONTAL,-160,0,-160,0));   
        v.addAdjustmentListener(new MyListener());
        h.addAdjustmentListener(new MyListener());            
    } 
    public void paint(Graphics g){
        g.drawImage(imgs,px,py,320,320,this);
    }

    class MyListener implements AdjustmentListener {
        public void adjustmentValueChanged(AdjustmentEvent e){
            Scrollbar L=(Scrollbar)e.getSource();
            if (L==h)
                px=L.getValue();
            else        
                py=L.getValue();
            repaint();
        }
    }
}
	