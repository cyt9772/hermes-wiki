import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing01Panel extends JPanel {
	public Swing01Panel () {
		addMouseListener(new MouseAdapter() {
			public void mouseClicked(MouseEvent e) {
				Graphics g=getGraphics();
				g.drawLine(0,0,e.getX(), e.getY());
				g.dispose();
			}
		});
	}
}
class Swing01Frame extends JFrame {
	public Swing01Frame() {
		setSize(400,300);
		setTitle("프레임과 패널의 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		c.add(new Swing01Panel());
	}
}
public class FramePanel1 {
	public static void main(String[] args) {
		JFrame w=new Swing01Frame();
		w.show();
	}
}