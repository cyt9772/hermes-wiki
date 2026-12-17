import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class CheckboxGroup1 extends Applet{
    Image imgs[] = new Image[2];
    int n = 0;
    CheckboxGroup cg;
    Checkbox cb1, cb2;

    public void init(){
        imgs[0]=getImage(getDocumentBase(),"img1.gif");
        imgs[1]=getImage(getDocumentBase(),"img2.gif");
        cg=new CheckboxGroup();
        add(cb1=new Checkbox("image1",cg,true));
        add(cb2=new Checkbox("image2",cg,false));
        cb1.addItemListener(new MyListener());
        cb2.addItemListener(new MyListener());
    }

    public void paint(Graphics g) {
         g.drawImage(imgs[n], 185, 50, this);
    }

    class MyListener implements ItemListener {
        public void itemStateChanged(ItemEvent e){

            if (e.getSource() == cb1)
                n=0;
            else
                n=1;
            repaint();
       }
   }
}
	