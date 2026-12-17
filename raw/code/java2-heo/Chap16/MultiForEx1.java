import java.awt.*;
import java.awt.event.*;

public class MultiForEx1 extends Frame {
	public MultiForEx1() {
		setSize(400,300);
		setTitle("다중 For 실습");
		addWindowListener(new WindowAdapter() {
			public void windowClosing(WindowEvent e) {
				System.exit(0);
			}
		});
	}

	public void paint (Graphics g) {
		int x1,y1,x2,y2,j,k;
		for (j=0;j<=14;j++) {
			x1=(int)(200+120*Math.cos(j*22.5*3.14159/180));
			y1=(int)(150-120*Math.sin(j*22.5*3.14159/180));
			for (k=j+1;k<=15;k++) {
				x2=(int)(200+120*Math.cos(k*22.5*3.14159/180));
				y2=(int)(150-120*Math.sin(k*22.5*3.14159/180));
				g.drawLine(x1,y1,x2,y2);
			}
		}
	}

	public static void main(String[] args) {
		Frame w=new MultiForEx1();
		w.show();
	}
}