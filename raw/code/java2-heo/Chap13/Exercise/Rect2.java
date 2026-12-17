import java.applet.Applet;
import java.awt.Graphics;

public class Rect2 extends Applet{

	public void paint(Graphics g) {
		g.drawRect(10, 10, 180, 20);
		g.drawRect(10, 10, 20, 180);
		g.drawRect(10, 170, 180, 20);
		g.drawRect(170, 10, 20, 180);
	}
}