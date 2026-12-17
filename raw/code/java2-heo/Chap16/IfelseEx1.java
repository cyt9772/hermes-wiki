import java.awt.*;
import java.awt.event.*;

public class IfelseEx1 extends Frame {
	public IfelseEx1() {
		setSize(400,300);
		setTitle("if else ½Ç½À1");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint (Graphics g) {
		int x,px,py;
		g.drawLine(0,150,400,150);
		g.drawLine(200,0,200,300);
		for (x=-10;x<=10;x++) {
			px=200+15*x;
			py=150-x*x*x/8;
			if (x<=0)
				g.drawLine(200,180,px,py);
			else
				g.drawLine(200,120,px,py);
		}
	}

	public static void main(String[] args) {
		Frame w=new IfelseEx1();
		w.show();
	}
}