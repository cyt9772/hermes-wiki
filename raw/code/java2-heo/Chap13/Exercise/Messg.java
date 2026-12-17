import java.applet.Applet;
import java.awt.*;

public class Messg extends Applet{

	String img1;	

	public void init(){

		img1 = getParameter("myMessage");
	}

	public void paint(Graphics g) {
	
		Image img;

		img = getImage(getDocumentBase(), img1);
		g.drawString(img1, 50, 30);	

	}
}