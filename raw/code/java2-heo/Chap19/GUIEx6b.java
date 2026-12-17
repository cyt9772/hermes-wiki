import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx6b extends Applet{
	public void init() {

		addMouseListener(new MouseAdapter() {
			public void mouseEntered(MouseEvent e) {
				Graphics g;
				g = getGraphics();
				g.drawString("마우스가 들어왔습니다", 30, 50);
			}

			public void mouseExited(MouseEvent e) {
				repaint();
			}
		});

	}

	public void paint(Graphics g) {
	}
}