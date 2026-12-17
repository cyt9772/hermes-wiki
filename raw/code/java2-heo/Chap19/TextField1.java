import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class TextField1 extends Applet{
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
        TextField tf;
        add("South",tf=new TextField("",10)); 
        tf.addActionListener(new MyListener());        
    } 

    class MyListener implements ActionListener {
        public void actionPerformed(ActionEvent e){
            TextField t=(TextField)e.getSource();
            CL.show(p,t.getText());
       }
   }
}

