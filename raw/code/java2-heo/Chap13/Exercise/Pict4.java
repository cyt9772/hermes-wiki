import java.applet.Applet;
import java.awt.*;

public class Pict4 extends Applet{

	String img1;	

	public void init(){

		img1 = getParameter("myImage");
	}

	public void paint(Graphics g) {
	
		Image img;

		img = getImage(getDocumentBase(), img1);
		g.drawImage(img, 10, 10, this);	

	}
}