import java.awt.*;
import java.awt.event.*;

public class IfelseEx2 extends Frame {
	public IfelseEx2() {
		setSize(400,300);
		setTitle("if else ½Ç½À2");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint (Graphics g) {
		int x,px,py,oldx=0,oldy=0;
		g.drawLine(0,150,400,150);
		g.drawLine(200,0,200,300);
		for (x=-10;x<=10;x++) {
			px=200+15*x;
			py=150-x*x*x/8;
			if (x!=-10)
				g.drawLine(oldx,oldy,px,py);
			oldx=px;oldy=py;
		}
	}

	public static void main(String[] args) {
		Frame w=new IfelseEx2();
		w.show();
	}
}