import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class Menu1 extends Applet{
    myFrame_s22 w;
    public void init(){
        Button bt1;
        add(bt1=new Button("다른 프레임"));
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                w.init();
            }
        });
        w=new myFrame_s22("myFrame_s22");
    }
}

class myFrame_s22 extends Frame{
    public myFrame_s22(String t){
        setSize(400, 200);
        setTitle(t);
    }
    public void init(){
        MenuItem mi1, mi2, mi3;
        MenuBar mb=new MenuBar();
        Menu m=new Menu("Draw");
        m.add(mi1=new MenuItem("Circle"));
        m.add(mi2=new MenuItem("Box"));
        m.addSeparator();
        m.add(mi3=new MenuItem("Cls"));
        mb.add(m);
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
        setBackground(Color.black);
        setForeground(Color.white);
        show();
    }
}
	