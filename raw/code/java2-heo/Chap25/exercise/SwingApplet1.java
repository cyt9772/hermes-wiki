import java.awt.*;
import java.applet.Applet;
import javax.swing.*;

class SwingApplet1Panel extends JPanel {
	public void paintComponent(Graphics g) {
		super.paintComponent(g);
		g.drawString("호출되어 날아왔습니다", 50, 20);
		g.drawRect(0,0,getSize().width-1, getSize().height-1);
	}
}

public class SwingApplet1 extends JApplet{
	public void init() {
		Container c=getContentPane();
		c.add(new SwingApplet1Panel());
	}
}