import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class Tool extends Applet{
    myFrame_tool w;
    public void init(){
        Button bt1;
        add(bt1=new Button("다른 프레임"));
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                w.init();
            }
        });
        w=new myFrame_tool("myFrame_tool");
    }
    public void paint(Graphics g){
        g.drawRect(0,0,getSize().width-1,getSize().height-1);
    }
}
class myFrame_tool extends Frame{
    public myFrame_tool(String t){
        setTitle(t);
    }
    public void init(){
        setBackground(Color.black);
        setForeground(Color.white);
        show();
        Dimension d=getToolkit().getScreenSize();
        setSize(d.width/2,d.height/2);
    }
    public void paint(Graphics g){
        g.drawString("Hello other Frame!",50,50);
    } 
}
	