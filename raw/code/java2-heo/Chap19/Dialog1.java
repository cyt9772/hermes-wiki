import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class Dialog1 extends Applet{
    myDialog_s23 d;
    public void init(){
        Button bt1, bt2;
        add(bt1=new Button("dialog1"));
        add(bt2=new Button("dialog2"));
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                d.init("dialog1");
            }
        });
        bt2.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                d.init("dialog2");
            }
        });
        d=new myDialog_s23(new Frame());
    }
}

class myDialog_s23 extends Dialog{
    Label msg;
    public myDialog_s23(Frame parent){
        super(parent,"My Dialog s23",true);
        add("Center",msg=new Label(""));
        Panel p=new Panel();
        Button bt1;
        p.add(bt1=new Button("OK"));
        add("South",p);
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
            setVisible(false);
            }
        });
    }
    public void init(String s){
        msg.setText(s);
        setSize(300, 150);
        setVisible(true);
    }
}
	