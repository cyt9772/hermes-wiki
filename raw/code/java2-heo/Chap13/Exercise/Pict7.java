import java.applet.Applet;
import java.awt.*;

public class Pict7 extends Applet{

	public void paint(Graphics g) {

		int count;
		int flag;
		Image img1;
		Image img2;

		img1 = getImage(getDocumentBase(), "Sdoll1.gif");
		img2 = getImage(getDocumentBase(), "Sdoll2.gif");
		
		flag = 0;

		for (count = 0; count <= 150; count = count + 30) {
		
			if (flag % 2 ==0)
				g.drawImage(img1, 90, 15 + count, this);
			else
				g.drawImage(img2, 90, 15 + count, this);

			flag++;
		}
	
	}
}