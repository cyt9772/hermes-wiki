import java.applet.Applet;
import java.awt.*;

public class Pict6 extends Applet{

	public void paint(Graphics g) {

		int count;
		Image img;

		img = getImage(getDocumentBase(), "Sdoll2.gif");

		for (count = 0; count <= 120; count = count + 30) {

			g.drawImage(img, 20 + count, 80, this);
		}
	
	}
}