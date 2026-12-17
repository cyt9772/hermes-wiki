import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class Frame2 extends Applet{
    myFrame_e21 w;
    public void init(){
        Button bt1, bt2;
        add(bt1=new Button("black"));
        add(bt2=new Button("White"));
        w=new myFrame_e21("myFrame_e21");
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                w.init(Color.black, Color.white);
            }
        });
        bt2.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                w.init(Color.white, Color.black);
            }
        });
    }
}

class myFrame_e21 extends Frame{
    public myFrame_e21(String t){
        setSize(400, 200);
        setTitle(t);
    }
    public void init(Color bg, Color fg){
        setBackground(bg);
        setForeground(fg);
        show();
    }
    public void paint(Graphics g){
        g.drawString("Hello 다른 프레임!",50,50);
    } 
}

	