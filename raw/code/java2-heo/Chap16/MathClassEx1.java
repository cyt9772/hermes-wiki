import java.awt.*;
import java.awt.event.*;

public class MathClassEx1 extends Frame {
	public MathClassEx1() {
		setSize(400,300);
		setTitle("Math 클래스 실습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public static void Circle(Graphics g,int x,int y,int r) {
		int x1,y1,w,h;
		x1=x-r;y1=y-r;
		w=2*r;h=2*r;
		g.drawOval(x1,y1,w,h);
	}
	public void paint(Graphics g) {
		int k,x,y,r;
		for (k=0;k<30;k++) {
			x=(int)(400*Math.random());
			y=(int)(300*Math.random());
			r=(int)(50*Math.random());
			Circle(g,x,y,r);
		}
	}

	public static void main(String[] args) {
		Frame w=new MathClassEx1();
		w.show();
	}
}