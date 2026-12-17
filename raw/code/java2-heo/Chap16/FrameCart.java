import java.awt.*;
import java.awt.event.*;

public class FrameCart extends Frame {
	public FrameCart() {
		setSize(400,300);
		setTitle("프레임과 좌표");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint (Graphics g) {
		g.drawLine(0,0,200,200);
	}

	public static void main(String[] args) {
		Frame w=new FrameCart();
		w.show();
	}
}
