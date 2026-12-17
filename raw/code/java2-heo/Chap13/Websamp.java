import java.applet.Applet;
import java.awt.Graphics;

public class Websamp extends Applet{
	public void paint(Graphics g) {
		g.drawString("호출되어 날아왔습니다", 50, 30);
	}
}