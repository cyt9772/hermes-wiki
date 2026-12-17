import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class Menu2 extends Applet{
    myFrame_e23 w;
    public void init(){
        Button bt1;
        add(bt1=new Button("다른 프레임"));
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                w.init();
            }
        });
        w=new myFrame_e23("myFrame_e23");
    }
}

class myFrame_e23 extends Frame{
    public myFrame_e23(String t){
        setSize(400, 200);
        setTitle(t);
    }
    public void init(){
        MenuItem mi1, mi2, mi3, mi4, mi5, mi6;
        MenuBar mb=new MenuBar();
        Menu m1=new Menu("Draw");
        m1.add(mi1=new MenuItem("Circle"));
        m1.add(mi2=new MenuItem("Box"));
        m1.addSeparator();
        m1.add(mi3=new MenuItem("Cls"));
        Menu m2=new Menu("Color");
        m2.add(mi4=new MenuItem("Blue"));
        m2.add(mi5=new MenuItem("Green"));
        m2.add(mi6=new MenuItem("White"));
        mb.add(m1);
        mb.add(m2);
        setMenuBar(mb);
        mi1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                Graphics g=getGraphics();
                g.drawOval(50,50,200,200);
            }
        });
        mi2.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                Graphics g=getGraphics();
                g.drawRect(50,50,200,200);
            }
        });
        mi3.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                repaint();
            }
        });

        mi4.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
            setForeground(Color.blue);
            }
        });
        mi5.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
            setForeground(Color.green);
            }
        });
        mi6.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
            setForeground(Color.white);
            }
        });
        setBackground(Color.black);
        setForeground(Color.white);
        show();
    }
}
	