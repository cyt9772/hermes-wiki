import java.awt.*;
import java.awt.event.*;

public class UserMethodEx4 extends Frame {
	public UserMethodEx4() {
		setSize(400,300);
		setTitle("사용자 정의 함수 연습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public static void Diamond(Graphics g,int x,int y,int r, int n) {
		int x1,y1,x2,y2,j,k;
		for (j=0;j<=n-2;j++) {
			x1=(int)(x+r*Math.cos(j*360/n*3.14159/180));
			y1=(int)(y-r*Math.sin(j*360/n*3.14159/180));
			for (k=j+1;k<=n-1;k++) {
				x2=(int) (x+r*Math.cos(k*360/n*3.14159/180));
				y2=(int)(y-r*Math.sin(k*360/n*3.14159/180));
				g.drawLine(x1,y1,x2,y2);
			}
		}
	}
	public void paint(Graphics g) {
		Diamond(g,90,120,80,12);
		Diamond(g,250,200,60,8);
		Diamond(g,300,80,50,5);
	}

	public static void main(String[] args) {
		Frame w=new UserMethodEx4();
		w.show();
	}
}