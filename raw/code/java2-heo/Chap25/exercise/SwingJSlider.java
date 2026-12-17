import javax.swing.*;
import javax.swing.event.*;

import java.awt.*;
import java.awt.event.*;
import java.applet.Applet;

public class SwingJSlider  extends Applet 
    implements ChangeListener {
   
    JSlider Rslider;
    JSlider Gslider;
    JSlider Bslider;

    int red = 255;
    int green = 255;
    int blue = 255;

    public void init() {
        setBackground(Color.pink);

        Rslider = new JSlider(JSlider.HORIZONTAL, 0, 255, 255);
        Gslider = new JSlider(JSlider.HORIZONTAL, 0, 255, 255);
        Bslider = new JSlider(JSlider.HORIZONTAL, 0, 255, 255);
 
       Rslider.setPaintTicks(true);
       Gslider.setPaintTicks(true);
       Bslider.setPaintTicks(true);
 
       Rslider.setMajorTickSpacing(16);
       Gslider.setMajorTickSpacing(16);
       Bslider.setMajorTickSpacing(16);

       Rslider.setMinorTickSpacing(4);
       Gslider.setMinorTickSpacing(4);
       Bslider.setMinorTickSpacing(4);

       add(Rslider);
       add(Gslider);
       add(Bslider);

       Rslider.addChangeListener(this);
       Gslider.addChangeListener(this);
       Bslider.addChangeListener(this);
     
    }

 /*
  public void paint(Graphics g) {
       Color clr = new Color(red, green, blue);
        g.setColor(clr);
        g.fillRect(50, 120, 100, 50);
   }
*/
    public void stateChanged(ChangeEvent ce) {
        if (ce.getSource() == Rslider) {
            red = Rslider.getValue();
            repaint();
        }

        if (ce.getSource() == Gslider) {
            green = Gslider.getValue();
            repaint();
        }

        if (ce.getSource() == Bslider) {
            blue = Bslider.getValue();
            repaint();
        }
   }


}
