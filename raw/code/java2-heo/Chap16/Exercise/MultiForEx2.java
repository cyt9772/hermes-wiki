import java.awt.*;
import java.awt.event.*;

public class MultiForEx2 extends Frame {
	public MultiForEx2() {
		setSize(400,300);
		setTitle("1차 배열 실습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint (Graphics g) {
		int x1,y1,x2,y2,j,k,n;
		n=8;                        // 분할 수
		for (j=0;j<=n-2;j++) {
			x1=(int)(200+120*Math.cos(j*360/n*3.14159/180));
			y1=(int)(150-120*Math.sin(j*360/n*3.14159/180));
			for (k=j+1;k<=n-1;k++) {
				x2=(int)(200+120*Math.cos(k*360/n*3.14159/180));
				y2=(int)(150-120*Math.sin(k*360/n*3.14159/180));
				g.drawLine(x1,y1,x2,y2);
			}
		}
	}

	public static void main(String[] args) {
		Frame w=new MultiForEx2();
		w.show();
	}
}