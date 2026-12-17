import java.applet.Applet;
import java.awt.*;

public class Pict2 extends Applet{

	String name;	
	
	public void init(){

		name = getParameter("imgName");
	}

	public void paint(Graphics g) {
	
		Image img;

		img = getImage(getDocumentBase(), name);
		g.drawImage(img, 90, 90, this);	
	}
}