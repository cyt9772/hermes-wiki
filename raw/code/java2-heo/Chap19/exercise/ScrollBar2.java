import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class ScrollBar2 extends Applet{
    Scrollbar h1,h2,h3;
    Color c;	
    public void init(){
        setLayout(new BorderLayout());
        add("West",h1=new Scrollbar(Scrollbar.VERTICAL,0,0,0,255));
        add("South",h2=new Scrollbar(Scrollbar.HORIZONTAL,0,0,0,255));  
        add("East",h3=new Scrollbar(Scrollbar.VERTICAL,0,0,0,255));     
        h1.addAdjustmentListener(new MyListener());
        h2.addAdjustmentListener(new MyListener());
        h3.addAdjustmentListener(new MyListener());
   } 
    public void paint(Graphics g){
        g.setColor(c);
        g.fillRect(0,0,160,160);
    } 

    class MyListener implements AdjustmentListener {
        public void adjustmentValueChanged(AdjustmentEvent e){
        c=new Color(h1.getValue(),h2.getValue(),h3.getValue());
        showStatus("r="+h1.getValue()+":g="+h2.getValue()+":b="+h3.getValue()); 
        repaint();
        }
    }
}
	