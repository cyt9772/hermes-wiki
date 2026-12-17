import java.applet.Applet;
import java.awt.*;
import java.awt.event.*;

public class GUIEx6a extends Applet{
	public void init() {
addMouseListener(new MouseAdapter() {
			public void mouseClicked(MouseEvent e) {
				Graphics g;
				g = getGraphics();
				g.drawString("마우스가 클릭되었습니다", 30, 50);
			}
		});
	}	
}