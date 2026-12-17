import java.applet.Applet;
import java.awt.*;

public class Pict5 extends Applet{

	public void paint(Graphics g) {

		int count;
		Image img;

		img = getImage(getDocumentBase(), "Sdoll1.gif");

		for (count = 0; count <= 150; count = count + 30) {

			g.drawImage(img, 90, 15 + count, this);
		}
	
	}
}