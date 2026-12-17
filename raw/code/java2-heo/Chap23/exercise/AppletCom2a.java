import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class AppletCom2a extends Applet {
    Color col;
    Checkbox cb1, cb2, cb3;
    public void init(){
        TextField tf;
        CheckboxGroup cg=new CheckboxGroup();
        add(cb1=new Checkbox("blue",cg,false));
        add(cb2=new Checkbox("green",cg,false));
        add(cb3=new Checkbox("black",cg,true));
        add(tf=new TextField("Hello Java"));
        cb1.addItemListener(new MyListener());
        cb2.addItemListener(new MyListener());
        cb3.addItemListener(new MyListener());
        tf.addActionListener(new ActionListener(){
            public void actionPerformed(ActionEvent e){
                AppletCom2b p=(AppletCom2b)getAppletContext().getApplet("AppletCom2b");
                TextField t=(TextField)e.getSource();
                p.set(t.getText(),col);
            }
        });
    }

    class MyListener implements ItemListener{
          public void itemStateChanged(ItemEvent e){
            if (e.getSource()==cb1)
                col=Color.blue;
            else if (e.getSource()==cb2)
                col=Color.green;
            else
                col=Color.black;
        }
    }
}
 