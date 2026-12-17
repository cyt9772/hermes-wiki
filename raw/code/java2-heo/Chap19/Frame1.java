import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class Frame1 extends Applet{
    myFrame_s20 w;
    public void init(){
        Button bt;
        add(bt=new Button("다른 프레임"));
        w=new myFrame_s20("myFrame_s20");
        bt.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                w.init();
            }
        });
    }
}

class myFrame_s20 extends Frame{
    public myFrame_s20(String t){
        setSize(400, 200);
        setTitle(t);
    }
    public void init(){
        setBackground(Color.black);
        setForeground(Color.white);
        show();
    }
    public void paint(Graphics g){
        g.drawString("Hello 다른 프레임!",50,50);
    } 
}
	