import java.awt.*;
import java.awt.event.*;

class Awt01Panel extends Panel {
	public Awt01Panel () {
		addMouseListener(new MouseAdapter() {
			public void mouseClicked(MouseEvent e) {
				Graphics g=getGraphics();
				g.drawLine(0,0,e.getX(), e.getY());
				g.dispose();
			}
		});
	}
}

class Awt01Frame extends Frame {
	public Awt01Frame() {
		setSize(400,300);
		setTitle("프레임과 패널의 연습 4");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		Panel p=new Awt01Panel();
		add(p);
	}
}

public class FramePanel4 {
	public static void main(String[] args) {
		Frame w=new Awt01Frame();
		w.show();
	}
}