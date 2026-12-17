import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class CheckboxGroup2 extends Applet {
    int oldx,oldy;
    Graphics g;
    Checkbox cb1, cb2, cb3;
    public void init(){
         g=getGraphics();
         CheckboxGroup cg=new CheckboxGroup();
         add(cb1 = new Checkbox("blue",cg,false));
         add(cb2 = new Checkbox("green",cg,false));
         add(cb3 = new Checkbox("black",cg,true));
         cb1.addItemListener(new MyListener());
         cb2.addItemListener(new MyListener());
         cb3.addItemListener(new MyListener());
         addMouseListener(
  	new MouseAdapter() {
		public void mousePressed(MouseEvent e) {
			oldx=e.getX(); oldy=e.getY();
		}
	}
        );

         addMouseMotionListener(
  	new MouseMotionAdapter() {
		public void mouseDragged(MouseEvent e) {
			g.drawLine(oldx, oldy, e.getX(), e.getY());
			oldx=e.getX(); oldy=e.getY();
		}
	}
        );
    } 

    class MyListener implements ItemListener {
        public void itemStateChanged(ItemEvent e){
     
        if (e.getSource() == cb1)
            g.setColor(Color.blue);
        else if (e.getSource() == cb2)
            g.setColor(Color.green);
        else
            g.setColor(Color.black);
       }
    }
}
	