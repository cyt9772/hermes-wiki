import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;
import java.lang.Math;

public class FrameDraw2 extends Applet{
    myFrame_e22 w;
    Graphics g;
    public void init(){
        Button bt1, bt2, bt3;
        add(bt1=new Button("disp/cls"));
        add(bt2=new Button("Diamond"));
        add(bt3=new Button("RotateLine")); 
        w=new myFrame_e22("myFrame_e22");
        bt1.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                g=w.init();
            }
        });
        bt2.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
                int k,j,x1,y1,x2,y2,r=100;
                double rd=3.14159/180; 
                for (k=0;k<=14;k++){
                    x1=(int)(r*Math.cos(k*22.5*rd)+150);
                    y1=(int)(r*Math.sin(k*22.5*rd)+150);
                    for (j=k+1;j<=15;j++){
                        x2=(int)(r*Math.cos(j*22.5*rd)+150);
                        y2=(int)(r*Math.sin(j*22.5*rd)+150);
                        g.drawLine(x1,y1,x2,y2);
                    }
                }     
            } 
        });
        bt3.addActionListener(new ActionListener() {
            public void actionPerformed(ActionEvent e) {
               int k,x1,y1,x2,y2,r=100;
               double rd=3.14159/180; 
               for (k=0;k<=360;k=k+5){
                    x1=(int)(r*Math.cos(k*rd)+150);
                    y1=(int)(r*Math.sin(k*rd)+150);
                    x2=(int)(r*Math.cos((k+120)*rd)+150);
                    y2=(int)(r*Math.sin((k+120)*rd)+150);
                    g.drawLine(x1,y1,x2,y2);
               }     
            }
        });
    }
}

class myFrame_e22 extends Frame{
    public myFrame_e22(String t){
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
	