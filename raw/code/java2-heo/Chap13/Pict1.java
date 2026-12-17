import java.applet.Applet;
import java.awt.*;

public class Pict1 extends Applet{

	public void paint(Graphics g) {

	Image myImg;

	myImg = getImage(getDocumentBase(), "photo1.gif");
	g.drawImage(myImg, 0, 0, this);
	
	
	}
}