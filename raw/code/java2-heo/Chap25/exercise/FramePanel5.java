import java.awt.*;
import java.awt.event.*;

class Awt01Frame extends Frame {
	private Panel p;
	public Awt01Frame() {
		setSize(400,300);
		setTitle("프레임과 패널의 연습5");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
		//Panel c=new Panel();
		add(p=new Panel());
		p.addMouseListener(new MouseAdapter() {
			public void mouseClicked(MouseEvent e) {
				Graphics g=p.getGraphics();
				g.drawLine(0,0,e.getX(), e.getY());
				g.dispose();
			}
		});
	}
}

public class FramePanel5 {
	public static void main(String[] args) {
		Frame w=new Awt01Frame();
		w.show();
	}
}