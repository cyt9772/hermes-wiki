import java.awt.*;
import java.awt.event.*;

public class ForEx1 extends Frame {
	public ForEx1() {
		setSize(400,300);
		setTitle("For¹® ½Ç½À");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint (Graphics g) {
		int x;

		for (x=40;x<=200;x=x+20) {
			g.drawLine(x,40,x,200);
		}
	}

	public static void main(String[] args) {
		Frame w=new ForEx1();
		w.show();
	}
}