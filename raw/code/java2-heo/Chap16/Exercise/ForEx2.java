import java.awt.*;
import java.awt.event.*;

public class ForEx2 extends Frame {
	public ForEx2() {
		setSize(400,300);
		setTitle("For¹® ½Ç½À1");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint (Graphics g) {
		int x,y;
		for (x=40;x<=200;x=x+20) {
			g.drawLine(x,40,x,200);	
		}
		for (y=40;y<=200;y=y+20) {
			g.drawLine(40,y,200,y);				
		}
	}

	public static void main(String[] args) {
		Frame w=new ForEx2();
		w.show();
	}
}