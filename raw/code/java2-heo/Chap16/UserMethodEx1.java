import java.awt.*;
import java.awt.event.*;

public class UserMethodEx1 extends Frame {
	private int LPX,LPY;
	public UserMethodEx1() {
		setSize(400,300);
		setTitle("사용자 정의 함수 실습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void LineTo(Graphics g,int x,int y) {
		g.drawLine(LPX,LPY,x,y);
		LPX=x;LPY=y;
	}

	public void MoveTo (int x,int y) {
		LPX=x;LPY=y;
	}

	public void paint(Graphics g) {
		int x,px,py;
		g.drawLine(0,150,400,150);
		g.drawLine(200,0,200,300);
		for (x=-10;x<=10;x++) {
			px=200+15*x;
			py=150-x*x*x/8;
			if (x==-10)
				MoveTo(px,py);
			else
				LineTo(g,px,py);
		}
	}

	public static void main(String[] args) {
		Frame w=new UserMethodEx1();
		w.show();
	}
}