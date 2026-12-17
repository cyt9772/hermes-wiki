import java.applet.Applet;
import java.awt.*;

public class Canvas2 extends Applet{
    public void init(){
        setLayout(new GridLayout(4,3,4,0));
        int i,j;
        for (i=0;i<=1;i++){
            for (j=1;j<=3;j++){
                Image imgs=getImage(getDocumentBase(),"img"+(i*3+j)+".gif");
                add(new ImgCanv(imgs));
            }
            for (j=1;j<=3;j++)
                add(new Label("img"+(i*3+j)+".gif"));
        } 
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