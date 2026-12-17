import javax.swing.*;
import javax.swing.event.*;

import java.awt.*;
import java.awt.event.*;
import java.applet.Applet;

public class SwingJButton extends Applet 
    implements ActionListener {
   
    JButton jbutton;
    ImageIcon icon;

    public void init() {
        icon = new ImageIcon("Hlpbell.gif");
        jbutton = new JButton("sample", icon);

        add (jbutton);
        jbutton.addActionListener(this);
      
    }
 
    public void actionPerformed(ActionEvent ae) {
        if (ae.getSource() == jbutton) {
              setBackground(Color.pink);
        }
   }

}
