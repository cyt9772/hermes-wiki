import java.applet.Applet;
import java.awt.*;

public class Canvas1 extends Applet{
    public void init(){
        Panel p=new Panel();
        p.setLayout(new GridLayout(2,3,4,4));
        int i;
        for (i=1;i<=6;i++){
            Image imgs=getImage(getDocumentBase(),"img"+i+".gif");
            p.add(new ImgCanv(imgs));
        } 
        setLayout(new BorderLayout()); 
        add("Center",p);
        add("South",new Label("img1.gif - img6.gif"));
    } 
}
class ImgCanv extends Canvas{
    Image imgs;
    public ImgCanv(Image i){
        imgs=i;
    }
    public void paint(Graphics g){
        g.drawImage(imgs,0,0,size().width,size().height,this);
    }
}	