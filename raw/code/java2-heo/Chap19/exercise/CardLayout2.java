import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class CardLayout2 extends Applet{
    Panel p, q;
    CardLayout CL;
    public void init(){
        p=new Panel();
        p.setLayout(CL=new CardLayout());
        int i;
        for (i=1;i<=6;i++){
            Image imgs=getImage(getDocumentBase(),"img"+i+".gif");
            p.add("img"+i,new ImgCanv(imgs));
        } 
        q=new Panel();
        q.setLayout(new FlowLayout());
        Button bt;
        for (i=1;i<=6;i++){
            q.add(bt=new Button(Integer.toString(i)));
            bt.addActionListener(new MyListener());
        } 
        setLayout(new BorderLayout());
        add("Center",p);
        add("South",q);
        CL.show(p,"img1");       
    } 

    class MyListener implements ActionListener {
        public void actionPerformed(ActionEvent e){
            Button bt=(Button)e.getSource();
            CL.show(p,"img"+bt.getLabel());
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