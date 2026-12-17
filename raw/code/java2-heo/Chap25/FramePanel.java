import java.awt.*;
import java.awt.event.*;
import javax.swing.*;

class Swing01Panel extends JPanel {
	public void paintComponent(Graphics g) {
		super.paintComponent(g);
		int x;
		for (x=0;x<=240;x=x+20)
			g.drawLine(0,0,x,240-x);
	}
}
class Swing01Frame extends JFrame {
	public Swing01Frame() {
		setSize(400,300);
		setTitle("프레임과 패널");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Container c=getContentPane();
		c.add(new Swing01Panel());
	}
}
public class FramePanel {
	public static void main(String[] args) {
		JFrame w=new Swing01Frame();
		w.show();
	}
}