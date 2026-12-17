import java.applet.Applet;
import java.awt.*;

public class Pict9 extends Applet{

	public void paint(Graphics g) {

		Image[] img;
		img = new Image[3];

		img[0] = getImage(getDocumentBase(), "Sdoll1.gif");
		img[1] = getImage(getDocumentBase(), "Sdoll2.gif");
		img[2] = getImage(getDocumentBase(), "Sdoll3.gif");

		g.drawImage(img[0], 20, 90, this);	
		g.drawImage(img[1], 80, 90, this);	
		g.drawImage(img[2], 140, 90, this);	
	
	}
}