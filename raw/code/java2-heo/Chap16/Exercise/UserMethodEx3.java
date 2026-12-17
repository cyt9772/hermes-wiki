import java.awt.*;
import java.awt.event.*;

public class UserMethodEx3 extends Frame {
	private int LPX,LPY;
	public UserMethodEx3() {
		setSize(400,300);
		setTitle("사용자 정의 함수 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public static void Circle(Graphics g,int x, int y, int r) {
		int x1,y1,w,h;
		x1=x-r ;y1=y-r;
		w=2*r;h=2*r;
		g.drawOval(x1,y1,w,h);
	}
	public void paint(Graphics g) {
		int k,x,y,r=60;
		for (k=0;k<360;k=k+30) {
			x=(int)(200+r*Math.cos(k*3.14159/180));
			y=(int)(150-r*Math.sin(k*3.14159/180));
			Circle(g,x,y,r);
		}
	}

	public static void main(String[] args) {
		Frame w=new UserMethodEx3();
		w.show();
	}
}