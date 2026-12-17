import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class AppletCom1a extends Applet {
    public void init(){
        TextField tf;
        add(tf=new TextField("Hello Java"));
        tf.addActionListener(new ActionListener(){
            public void actionPerformed(ActionEvent e){
                AppletCom1b p=(AppletCom1b)getAppletContext().getApplet("AppletCom1b");
                TextField t=(TextField)e.getSource();
                p.set(t.getText());
            }
        });
    }
}
 