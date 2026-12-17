import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class ChoiceList2 extends Applet{
    Panel p;
    CardLayout CL;
    public void init(){
        p=new Panel();
        p.setLayout(CL=new CardLayout());
        List L=new List();
        int i;
        for (i=1;i<=6;i++){
            Image imgs=getImage(getDocumentBase(),"img"+i+".gif");
            p.add("img"+i,new ImgCanv(imgs));
            L.addItem("img"+i);
        } 
        setLayout(new BorderLayout());
        add("Center",p);
        add("South",L);       
        L.addItemListener(new MyListener());      
    } 

    class MyListener implements ItemListener {
        public void itemStateChanged(ItemEvent e){
            List L=(List)e.getSource();
            CL.show(p,L.getSelectedItem());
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