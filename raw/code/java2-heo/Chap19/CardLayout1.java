import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class CardLayout1 extends Applet{
    Panel p;
    CardLayout CL;
    public void init(){
        p=new Panel();
        p.setLayout(CL=new CardLayout());
        int i;
        for (i=1;i<=6;i++){
            Image imgs=getImage(getDocumentBase(),"img"+i+".gif");
            p.add("img"+i, new  ImgCanv(imgs));
        } 
        setLayout(new BorderLayout());
        add("Center",p);
        CL.show(p,"img1");
        Button bt1, bt2;
        add("North",bt1=new Button("back"));
        add("South",bt2=new Button("next")); 
        bt1.addActionListener(new MyListener());      
        bt2.addActionListener(new MyListener());      
    } 

    class MyListener implements ActionListener {
        public void actionPerformed(ActionEvent e){
            Button bt=(Button)e.getSource();

            if ("next".equals (bt.getLabel()))
                 CL.next(p);
            else
                CL.previous(p);
       }
   }
}

class ImgCanv extends Canvas{
    Image imgs;
    public ImgCanv(Image i){
        imgs=i;
    }
    public void paint(Graphics g){
        g.drawImage(imgs,0,0,getSize().width,getSize().height,this);
    }
}	

