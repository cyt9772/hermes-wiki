import java.applet.Applet;
import java.awt.Graphics;

public class Line1 extends Applet{

	public void paint(Graphics g) {
		
		g.drawLine(200, 10, 10, 200);	//직선을 긋는다.
	}
}