import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class FrameDraw1 extends Applet{
    myFrame_s21 w;
    Graphics g;
    public void init(){
        Button bt1, bt2, bt3;
        add(bt1=new Button("disp/cls"));
        add(bt2=new Button("Circle"));
        add(bt3=new Button("Box")); 
        w=new myFrame_s21("myFrame_s21");
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                g=w.init();
            }
        });
        bt2.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                g.drawOval(50,50,200,200);;
            }
        });
        bt3.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                g.drawRect(50,50,200,200);;
            }
        });
    }
}

class myFrame_s21 extends Frame{
    public myFrame_s21(String t){
        setSize(400, 200);
        setTitle(t);
    }
    public Graphics init(){
        setBackground(Color.black);
        setForeground(Color.white);
        show();
        repaint();
        return getGraphics();
    }
}
	