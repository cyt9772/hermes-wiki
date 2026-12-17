import java.applet.Applet;
import java.awt.Graphics;

public class Oval2 extends Applet{

	public void paint(Graphics g) {
		
		g.drawOval(5, 5, 190, 190);	//원을 그린다
		g.drawOval(15, 15, 170, 170);	//원을 그린다
		g.drawOval(25, 25, 150, 150);	//원을 그린다
		g.drawOval(35, 35, 130, 130);	//원을 그린다
		g.drawOval(45, 45, 110, 110);	//원을 그린다
	}
}