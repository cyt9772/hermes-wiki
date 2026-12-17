import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class TextField2 extends Applet{
    Graphics g;
    public void init(){
        TextField tf;
        Button bt;
        g=getGraphics();
        add(tf=new TextField("0",8)); 
        add(bt=new Button("Cls"));
        tf.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e){
                TextField t=(TextField)e.getSource();
                int x=Integer.parseInt(t.getText());
                g.fillRect(0,40,x,x);
            }
        });
        bt.addActionListener(new ActionListener(){
            public void actionPerformed(ActionEvent e) {
                repaint();
            }
        });
    }
}
	